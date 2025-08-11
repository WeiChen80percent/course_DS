//這是我跑時間的程式
//我用vector所以結果會必array跑得慢 
//不要按執行，我input.txt的資料會被洗掉 
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <chrono> 
#include <iomanip>
using namespace std;

// A類排序：Selection Sort
void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }
}

// B類排序：Heap Sort
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

// C類排序：Quick Sort
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// D類排序：C函式庫 qsort()
int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

void cQSort(vector<int>& arr) {
    qsort(arr.data(), arr.size(), sizeof(int), compare);
}

// E類排序：C++ STL sort()
void stlSort(vector<int>& arr) {
    sort(arr.begin(), arr.end());
}

void writedata(int n){
	fstream out;
	out.open("input.txt",ios::out);
	out<<n<<endl;
	for(int i=0;i<n;i++){
		out<<rand()<<endl;
	}
	out.close();
}

void readdata(vector<int>& arr){
	fstream in;
	in.open("input.txt");
	int n;
	in>>n;
	arr.resize(n);
	for(int i=0;i<n;i++){
		in>>arr[i]; 
	} 
	in.close();
}

void writesortdata(vector<int>& arr,int m){
	fstream out;
	char c=(char)'A'+m;
	string method[5]={"selectionSort","heapSort","quickSort","C qsort()","C++ sort()"};
	out.open("Output"+string(1,c)+".txt",ios::out);
	out<<method[m]<<endl;
	out<<arr.size()<<endl;
	for(int i=0;i<arr.size();i++){
		out<<arr[i]<<endl;
	}
	out.close();
}

int main(){
	srand(time(NULL));
	int timer[8]={100,500,1000,5000,10000,50000,100000,500000};
	
	for(int i=0;i<8;i++){
		double avg_timeA=0,avg_timeB=0,avg_timeC=0,avg_timeD=0,avg_timeE=0;
		cout<<"Data number:"<<timer[i]<<endl<<endl;
		for(int j=0;j<10;j++){
			writedata(timer[i]);
			vector<int> arr;
			readdata(arr);
			
			vector<int> temp;
			
			
			double starttime,endtime;
			
			if(timer[i]!=500000){
				temp=arr;
				starttime=clock();
				selectionSort(temp);
				endtime=clock();
				avg_timeA+=(endtime-starttime)/1000;
				cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
				writesortdata(temp,0);
			}
			else{
				cout<<"     TLE";
			}
			
			
			temp=arr;
			starttime=clock();
			heapSort(temp);
			endtime=clock();
			avg_timeB+=(endtime-starttime)/1000;
			cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
			writesortdata(temp,1);
			
			temp=arr;
			starttime=clock();
			quickSort(temp,0,timer[i]-1);
			endtime=clock();
			avg_timeC+=(endtime-starttime)/1000;
			cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
			writesortdata(temp,2);
			
			temp=arr;
			starttime=clock();
			cQSort(temp);
			endtime=clock();
			avg_timeD+=(endtime-starttime)/1000;
			cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
			writesortdata(temp,3);
			
			temp=arr;
			starttime=clock();
			stlSort(temp);
			endtime=clock();
			avg_timeE+=(endtime-starttime)/1000;
			cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<endl;
			writesortdata(temp,4);
		}
		
		cout<<" avg ";
		if(timer[i]!=500000){
			cout<<setw(7)<<fixed<<setprecision(3)<<avg_timeA/10<<" ";
		}
		else{
			cout<<"     TLE";
		}
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<avg_timeB/10<<" ";
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<avg_timeC/10<<" ";
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<avg_timeD/10<<" ";
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<avg_timeE/10<<endl<<endl;		
	}	
}

