#include <iostream>
using namespace std;

void swap(char *a,int n,int m){
	char temp;
	temp=a[n];
	a[n]=a[m];
	a[m]=temp;
}

void perm(char *a,const int k,const int m){
	if(k==m){
		for(int i=0;i<=m;i++){
			cout<<a[i];
		}
		cout<<endl;
	}
	else{
		for(int i=k;i<=m;i++){
			swap(a,i,k);
			perm(a,k+1,m);
			swap(a,i,k);
		}
	}
}

int main(){
	char a[10]={'a','b','c','d','e','f','g'};
	perm(a,0,2);
}


