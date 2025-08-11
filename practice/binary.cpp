#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int binary(int *a,int key,const int n){
	int mid,high=n-1,low=0;
	while(low<=high){
		mid=(high+low)/2;
		if(key==a[mid]){
			return mid+1;
		}
		else if(a[mid]<key){
			low=mid+1;
		}
		else{
			high=mid-1;
		}
	}
	return -1;
}

int main(){
	int a[11]={5,2,4,11,10,26,28,7,9,1,3};
	sort(a,a+11);
	for(int i=0;i<11;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	int n=11;
	int key;
	cin>>key;
	cout<<binary(a,key,n)<<endl;
	return 0;
}
