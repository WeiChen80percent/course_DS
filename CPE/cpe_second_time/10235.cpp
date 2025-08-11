#include <iostream>
#include <math.h>
using namespace std;

bool prime(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			return false;
		}
	}
	return true;
}

int main(){
	int n;
	int n_reverse,n_save;
	while(cin>>n){
		n_save=n;
		n_reverse=0;
		int p_flag=0;
		int e_flag=0;
		p_flag=prime(n);
		while(n!=0){
			n_reverse=n_reverse*10+n%10;
			n/=10;
		}
		e_flag=prime(n_reverse);
		if(p_flag==0){
			cout<<n_save<<" is not prime."<<endl;
		}
		else{
			if(e_flag&&n_save!=n_reverse){
				cout<<n_save<<" is emirp."<<endl;
			}
			else{
				cout<<n_save<<" is prime."<<endl;
			}
		}
	}
}
