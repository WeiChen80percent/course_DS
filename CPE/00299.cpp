#include <iostream>
using namespace std;

int perm(int *a,int task){
	int count=0;
	for(int i=0;i<task-1;i++){
		for(int j=i+1;j<task;j++){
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
		int task;
		cin>>task;
		int *train=new int[task];
		for(int i=0;i<task;i++){
			cin>>train[i];
		}
		int times=perm(train,task);
		cout<<"Optimal train swapping takes "<<times<<" swaps."<<endl;
		delete train;
	}
	
}
