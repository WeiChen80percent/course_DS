#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	int n;
	int input;
	vector<int> list;
	vector<int> sum;
	int flag;
	int count=0;
	while(cin>>n){
		count++;
		flag=0;
		list.clear();
		sum.clear();
		for(int i=0;i<n;i++){
			cin>>input;
			list.push_back(input);
		}
		if(list[0]<1){
			cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl;
			continue;
		}
		for(int i=0;i<list.size()-1;i++){
			if(list[i]<=list[i+1]){
				cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl;
				flag=1;
			}
		}
		if(flag){
			continue;
		}
		for(int i=0;i<list.size();i++){
			for(int j=i;j<list.size();j++){
				for(int k=0;k<sum.size();k++){
					if(list[i]+list[j]==sum[k]){
						flag=1;
						break;
					}
				}
				if(flag){
					break;
				}
				else{
					sum.push_back(list[i]+list[j]);
				}
			}
			if(flag){
				break;
			}
		}
		if(flag){
			cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl;
		}
		else{
			cout<<"Case #"<<count<<": It is a B2-Sequence."<<endl;
		}
	}
}
