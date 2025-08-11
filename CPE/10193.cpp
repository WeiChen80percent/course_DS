#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int GCD(int a,int b){
	int divident,divisor,temp;
	if(a>b){
		divident=a;
		divisor=b;
	}
	else{
		divident=b;
		divisor=a;	
	}
	while(divisor!=0){					
		temp=divisor;                   
		divisor=divident%divisor;		
		divident=temp;
	}
	return divident;
}

int main(){
	int n;
	cin>>n;
	string a,b;
	vector<long long int> reverse_a;
	vector<long long int> reverse_b;
	long long int sum_a,sum_b;
	int count=0;
	while(count<n){
		count++;
		cin>>a>>b;
		sum_a=0;
		sum_b=0;
		reverse_a.clear();
		reverse_b.clear();
		for(int i=a.size()-1;i>=0;i--){
			reverse_a.push_back((int)(a[i]-'0'));
		}
		for(int i=0;i<reverse_a.size();i++){
			for(int j=0;j<i;j++){
				reverse_a[i]*=2;
			}
			sum_a+=reverse_a[i];
		}
		for(int i=b.size()-1;i>=0;i--){
			reverse_b.push_back((int)(b[i]-'0'));
		}
		for(int i=0;i<reverse_b.size();i++){
			for(int j=0;j<i;j++){
				reverse_b[i]*=2;
			}
			sum_b+=reverse_b[i];
		}
		int sum_gcd=GCD(sum_a,sum_b);
		if(sum_gcd==1){
			cout<<"Pair #"<<count<<": Love is not all you need!"<<endl;
		}
		else{
			cout<<"Pair #"<<count<<": All you need is love!"<<endl;
		}
	}
}
