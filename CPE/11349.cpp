#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main(){
	int data;
	int n;
	vector<long long int> list;
	long long int input;
	int count=0;
	char N,equal;
	cin>>data;
	while(data>0){
		count++;
		int flag=0;
		list.clear();
		cin>>N>>equal>>n;
		for(int i=0;i<n*n;i++){
			cin>>input;
			if(input<0){
				flag=1;
			}
			list.push_back(input);
		}
		
		for(int i=0;i<n*n/2;i++){
			if(list[i]!=list[n*n-1-i]){
				flag=1;
			}
		}
		
		if(flag==1){
			cout<<"Test #"<<count<<": Non-symmetric."<<endl;
		}
		else{
			cout<<"Test #"<<count<<": Symmetric."<<endl;
		}
		data--;
	}
}
