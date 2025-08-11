#include <iostream>
#include <string>
#include <bits/stdc++.h>
using namespace std;
int main(){
	string s;
	string table="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
	while(getline(cin,s)){
		int sum=0;
		int base=2;
		for(int i=0;i<s.size();i++){
			for(int j=0;j<62;j++){
				if(s[i]==table[j]){
					sum+=j;
					if(j+1>base){
						base=j+1;
					}
					break;
				}
			}
		}
		while(sum%(base-1)!=0&&base<=62){
			base++;
		}
		if(base==63){
			cout<<"such number is impossible!"<<endl;
		}
		else{
			cout<<base<<endl;
		}
	}
} 
