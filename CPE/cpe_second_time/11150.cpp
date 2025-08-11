#include <iostream>
using namespace std;
int main(){
	int n;
	while(cin>>n){
		int sum=n;
		if(n%2==0){
			n=n+1;
		}
		while(n>=3){
			int mod=n%3;
			sum+=n/3;
			n=n/3+mod;
		}
		cout<<sum<<endl;
	}
}
