#include <iostream>
using namespace std;

int fib(int n){
	int seq[100]={};
	seq[0]=1;
	seq[1]=1;
	if(n<0){
		return -1;
	}
	else if(seq[n-1]!=0){
		return seq[n-1];
	}
	else{
		return fib(n-1)+fib(n-2);
	}
}

int main(){
	int n=0;
	cin>>n;
	cout<<fib(n)<<endl;
	return 0;
} 
