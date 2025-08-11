#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main(){
	int x;
	string line;
	string n;
	vector<int> reverse_num;
	vector<int> num;
	int sum;
	while(cin>>x){
		n="";
		sum=0;
		reverse_num.clear();
		num.clear();
		cin.ignore();
		getline(cin,line);
		for(int i=0;i<line.size();i++){
			if(line[i]!=' '){
				n+=line[i];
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
