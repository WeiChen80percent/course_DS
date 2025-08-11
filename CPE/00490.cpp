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
	int max=0;
	for(int i=0;i<a.size();i++){
		if(a[i].size()>max){
			max=a[i].size();
		}
	}
	int count=0;
	while(count<max){
		for(int i=a.size()-1;i>=0;i--){
			if(a[i].size()>count){
				cout<<a[i][count];
			}
			else{
				cout<<" ";
			}
		}	
		cout<<endl;
		count++;
	}
	
}







//1 2 3 4 5
//6 7 8 9 0
//a b c d e
//
//a61
//b72
//c83
//d94
//e05
//
//0,3 to 3,2
