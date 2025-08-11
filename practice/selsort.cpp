#include <iostream>
using namespace std;

void selsort(int *a,int n){
	int k,temp;
	for(int i=0;i<n;i++){
		k=i;
		for(int j=i+1;j<n;j++){
			if(a[j]<a[k]){
				k=j;
			}
		}
		temp=a[i];
		a[i]=a[k];
		a[k]=temp;	
	}
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}

int main(){
	int *a;
	a=new int[10];
	for(int i=0;i<10;i++){
		cin>>a[i];
	}
	for(int i=0;i<10;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	selsort(a,10);
	delete a;
}

// 10 15 3 7 2 1 25 9 6 5
