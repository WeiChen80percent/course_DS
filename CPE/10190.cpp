#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int main(){
	long long int a,b;
	vector<long long int> list;
	while(cin>>a>>b){
		list.clear();
		if(a<b){
			long long int temp=a;
			a=b;
			b=temp;
		}
		if(b==0||b==1){
			cout<<"Boring!"<<endl;
			continue;
		}
		list.push_back(a);
		int flag=0;
		while(a!=b){
			long long int temp=a%b;
			if(temp==0){
				a=a/b;
				list.push_back(a);
			}
			else{
				flag=1;
				break;
			}
		}	
		if(flag){
			cout<<"Boring!"<<endl;
		}
		else{
			list.push_back(1);
			for(int i=0;i<list.size();i++){
				cout<<list[i]<<" ";
			}
			cout<<endl;
		}
	}
}
