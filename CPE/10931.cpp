#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int cal(int n){
	int count=0;
	while(n!=0){
		if(n%2){
			count++;
			n/=2;
		}
		else{
			n/=2;
		}
	} 
	return count;
}

int main(){
	int n;
	int n_save;
	vector<int> binary;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		binary.clear();
		n_save=n;//count 1's using n_save
		while(n>0){
			binary.push_back(n%2);
			n/=2;
		}
		cout<<"The parity of ";
		for(int i=0;i<binary.size();i++){
			cout<<binary[binary.size()-i-1];
		}
		cout<<" is "<<cal(n_save)<<" (mod 2)."<<endl;
	}
}
