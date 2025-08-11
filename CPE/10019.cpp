#include <iostream>
using namespace std;

int deci(int n){
	int count=0;
	while(n>0){
		if(n%2){
			count++;
			n/=2;
		}
		else{
			n/=2;	
		}
	}
	return count;
}

int hexa(int n){
	int count=0;
	int a;
	while(n>0){
		a=n%10;
		count+=deci(a);
		n/=10;
	}	
	return count;
}

int main(){
	int n;
	int input;
	cin>>n;
	while(n>0){
		cin>>input;
		cout<<deci(input)<<" "<<hexa(input)<<endl;
		n--;
	}
}
