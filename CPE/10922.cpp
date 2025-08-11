#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main(){
	string n;
	vector<int> num;
	int count;
	int integer;
	while(cin>>n){
		if(n=="0"){
			break;
		}
		if(n=="9"){
			cout<<"9 is a multiple of 9 and has 9-degree 1."<<endl;
			continue;
		}
		count=0;
		integer=0;
		num.clear();
		for(int i=0;i<n.size();i++){
			num.push_back((int)(n[i]-'0'));
		}
		while(num.size()!=1){
			for(int i=0;i<num.size();i++){
				integer+=num[i];
			}
			count++;
			num.clear();
			while(integer!=0){
				num.push_back(integer%10);
				integer/=10;
			}
		}
		if(num[0]==9){
			cout<<n<<" is a multiple of 9 and has 9-degree "<<count<<"."<<endl;
		}
		else{
			cout<<n<<" is not a multiple of 9."<<endl;
		}
	}
} 
