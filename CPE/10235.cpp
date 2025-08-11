#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	int n;
	while(cin>>n){
		int n_save=n;
		int flag=0;
		for(int i=2;i<=sqrt(n);i++){
			if(n_save%i==0){
				flag=1;
				break;
			}
		}
		int flag2=0;
		int reverse_n=0;
		while(n_save!=0){
			reverse_n=reverse_n*10+n_save%10;
			n_save/=10;
		}
		for(int i=2;i<=sqrt(reverse_n);i++){
			if(reverse_n%i==0){
				flag2=1;
				break;
			}
		}
		if(n==reverse_n){
			flag2=1;
		}
		if(flag){
			cout<<n<<" is not prime."<<endl;
		}
		else if(flag==0&&flag2==1){
			cout<<n<<" is prime."<<endl;
		}
		else{
			cout<<n<<" is emirp."<<endl;
		}
	}
}
