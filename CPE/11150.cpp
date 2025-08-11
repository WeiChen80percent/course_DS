#include <iostream>
using namespace std;

int main(){
	int n;
	while(cin>>n){
		int sum=0;
		sum=n;
		if(n%2==0){
			n++;
		}
		while(n>2){
			sum+=n/3;
			n=n/3+n%3;
		}
		cout<<sum<<endl;
	}
}
