#include <iostream>
using namespace std;

long long int absolute(long long int a,long long int b){
	if(a>b){
		return a-b;
	}
	return b-a;
}

int main(){
	long long int a,b;
	while(cin>>a>>b){
		long long int d=absolute(a,b);
		cout<<d<<endl;
	}
}
