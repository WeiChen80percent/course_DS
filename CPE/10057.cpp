#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n;
	while(cin>>n){
		int *num=new int[n];
		for(int i=0;i<n;i++){
			cin>>num[i];
		}
		sort(num,num+n);
		if(n%2==0){
			cout<<num[n/2-1]<<" ";
		}
		else{
			cout<<num[n/2]<<" ";
		}
		
		int count=0;
		if(n%2==0){
			for(int i=0;i<n;i++){
				int a=n/2;
				int b=n/2-1;
				if(num[i]==num[a]||num[i]==num[b]){
					count++;
				}
			}
			cout<<count<<" ";	
		}
		else{
			for(int i=0;i<n;i++){
				int a=n/2;
				if(num[i]==num[a]){
					count++;
				}
			}
			cout<<count<<" ";	
		}
		count=0;
		if(n%2==0){
			if(num[n/2-1]==num[n/2]){
				cout<<"1"<<endl;
			}
			else{
				cout<<num[n/2]-num[n/2-1]+1<<endl;	
			}
			
		}else{
			cout<<"1"<<endl;
		}
	}
} 
