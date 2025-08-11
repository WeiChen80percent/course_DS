#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	string line;
	vector<string> a;
	while(getline(cin,line)){
		if(line[0]==-1){
			break;
		}
		a.push_back(line);
	}
	int count=0;
	for(int i=0;i<a.size();i++){
		for(int j=0;j<a[i].size();j++){
			if(a[i][j]=='\"'&&count==0){
				cout<<"``";
				count++;
			}
			else if(a[i][j]=='\"'&&count==1){
				cout<<"''";
				count--;
			}
			else{
				cout<<a[i][j];
			}
		}
		cout<<endl;
	}
}
