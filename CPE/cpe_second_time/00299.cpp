#include <iostream>
using namespace std;

int bubble_sort(int *a,int n){
	int count=0;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]>a[j]){
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				count++;
			}
		}
	}
	return count;
}

int main(){
	int n;
	cin>>n;
	while(n--){
		int num;
		cin>>num;
		int *train=new int[num];
		for(int i=0;i<num;i++){
			cin>>train[i];
		}
		cout<<"Optimal train swapping takes "<<bubble_sort(train,num)<<" swaps."<<endl;
		delete []train;
	}
}
