#include <iostream>
using namespace std;

void cal(int n){
	if(n>=10000000){
		cout<<n/10000000<<" kuti ";
		n=n%10000000;
	}
	if(n>=100000){
		cout<<n/100000<<" lakh ";
		n=n%100000;
	}
	if(n>=1000){
		cout<<n/1000<<" hajar ";
		n=n%1000;
	}
	if(n>=100){
		cout<<n/100<<" shata ";
		n=n%100;
	}
	if(n!=0){
		cout<<n<<" ";
	}
}

int main(){
	long long int n,a;
	int count=0;
	while(cin>>n){
		count++;
		cout<<count<<". ";
		if(n>=10000000){
			cal(n/10000000);
			cout<<"kuti ";
		}
		cal(n%10000000);
		if(n==0){
			cout<<n;
		}
		cout<<endl;
	}
}
