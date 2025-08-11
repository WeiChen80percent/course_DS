#include <iostream>
using namespace std;

void cal(long long int a){
	if(a>=10000000){
		cout<<a/10000000<<" kuti ";
		a%=10000000;
	}
	if(a>=100000){
		cout<<a/100000<<" lakh ";
		a%=100000;
	}
	if(a>=1000){
		cout<<a/1000<<" hajar ";
		a%=1000;
	}
	if(a>=100){
		cout<<a/100<<" shata ";
		a%=100;
	}
	if(a>0){
		cout<<a<<" ";
	}
}

void cal2(long long int a){
	if(a>=10000000){
		cout<<a/10000000<<" kuti ";
		a%=10000000;
	}
	if(a>=100000){
		cout<<a/100000<<" lakh ";
		a%=100000;
	}
	if(a>=1000){
		cout<<a/1000<<" hajar ";
		a%=1000;
	}
	if(a>=100){
		cout<<a/100<<" shata ";
		a%=100;
	}
	if(a>0){
		cout<<a;
	}
}

int main(){
	long long int a;
	int count=0;
	while(cin>>a){
		count++;
		if(count<10){
			cout<<" ";
		}
		cout<<"  "<<count<<". ";
		int flag=0;
		if(a>=10000000){
			cal(a/10000000);
			a%=10000000;
			cout<<"kuti";
			flag=1;
		}
		if(a!=0&&flag==1){
			cout<<" ";
		}
		cal2(a);
		if(a==0&&flag==0){
			cout<<"0";
		}	
		cout<<endl;
	}
}
