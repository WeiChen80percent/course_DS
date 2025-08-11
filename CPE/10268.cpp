#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	int x;
	string a;
	string n;
	vector<int> num;
	vector<int> reverse_num;
	int sum;
	while(cin>>x){
		sum=0;
		n="";
		num.clear();
		reverse_num.clear();
		cin.ignore();
		getline(cin,a);
		for(int i=0;i<a.size();i++){
			if(a[i]!=' '){
				n+=a[i];
			}
			else{
				reverse_num.push_back(stoi(n));
				n="";	
			}
		}
		for(int i=reverse_num.size()-1;i>=0;i--){
			num.push_back(reverse_num[i]);
		}
		for(int i=0;i<num.size();i++){
			num[i]*=i;
			for(int j=0;j<i-1;j++){
				num[i]*=x;
			}
		}
		for(int i=0;i<num.size();i++){
			sum+=num[i];
		}
		cout<<sum<<endl;
	}
} 
