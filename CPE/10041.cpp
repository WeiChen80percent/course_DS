#include <iostream>
using namespace std;

int abs(int n){
	if(n<0){
		n*=-1;
	}
	return n;
}

int * getsort(int *a,int n){
	int temp;
	for(int i=0;i<n;i++){
		int k=i;
		for(int j=i+1;j<n;j++){
			if(a[k]>a[j]){
				temp=a[k];
				a[k]=a[j];
				a[j]=temp;
			}
		}
	}
	return a;
}

int main(){
	int n,house_n;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>house_n;
		int *map=new int[house_n];
		for(int j=0;j<house_n;j++){
			cin>>map[j];
		}
		getsort(map,house_n);
		int mid=map[house_n/2];
		int temp=0;
		for(int i=0;i<house_n;i++){
			temp+=abs(mid-map[i]);
		}
		cout<<temp<<endl;
		delete map;
	}
}



