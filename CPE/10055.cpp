#include <iostream>
using namespace std;

long long int abso(long long int n){
	if(n<0){
		n=n*(-1);
	}
	return n;
}

int main(){
	long long int a,b,c;
	while(cin>>a>>b){
		c=a-b;
		cout<<abso(c)<<endl;
//		if(a>b){
//			cout<<a-b;
//		}
//		else{
//			cout<<b-a;
//		}
	}
	
}
