//Author:李瑋宸 B123245008
//Date: Nov.27, 2024 
//Purpose: This program is to calculate each sort time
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
    int largest = i;//construct the tree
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
    int pivot = arr[high];//基準 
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
	out.open("input.txt",ios::out);//The file name
	out<<n<<endl;//Number of data
	for(int i=0;i<n;i++){
		out<<rand()<<endl;//Output the random data in to input.txt
	}
	out.close();
}

int readdata(vector<int>& arr){
	fstream in;
	in.open("input.txt");//The file name
	int n;
	in>>n;//Input the size of data
	arr.resize(n);//Resize the vector
	for(int i=0;i<n;i++){
		in>>arr[i];//Input data from file to vector 
	} 
	in.close();
	return n;//return number of data
}

void writesortdata(vector<int>& arr,int m){
	fstream out;
	char c=(char)'A'+m;//A~E
	string method[5]={"selectionSort","heapSort","quickSort","C qsort()","C++ sort()"};
	out.open("Output"+string(1,c)+".txt",ios::out);//Output into 5 file of different name for different method
	out<<method[m]<<endl;//Output the mothod used
	//out<<arr.size()<<endl;
	for(int i=0;i<arr.size();i++){
		out<<arr[i]<<endl;//Output the result
	}
	out.close();
}

int main(){
		cout<<"Data number:"<<20<<endl<<endl;//The number of the data
		//writedata(20);
		vector<int> arr;
		int n=readdata(arr);
		
		vector<int> temp;
		double starttime,endtime;
		
		//selectionsort	
		temp=arr;
		starttime=clock();
		selectionSort(temp);
		endtime=clock();
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
		writesortdata(temp,0);
		
		//heapsort
		temp=arr;
		starttime=clock();
		heapSort(temp);
		endtime=clock();
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
		writesortdata(temp,1);
			
		//quicksort
		temp=arr;
		starttime=clock();
		quickSort(temp,0,n-1);
		endtime=clock();
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
		writesortdata(temp,2);
			
		//c qsort()
		temp=arr;
		starttime=clock();
		cQSort(temp);
		endtime=clock();
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<" ";
		writesortdata(temp,3);
			
		//c++ sort
		temp=arr;
		starttime=clock();
		stlSort(temp);
		endtime=clock();
		cout<<"     "<<setw(7)<<fixed<<setprecision(3)<<(endtime-starttime)/1000<<endl;
		writesortdata(temp,4);
}

