#include <iostream>
#include <string>
using namespace std;
int main(){
	string s;
	int table[128];
	int count=0;
	while(getline(cin,s)){
		count++;
		if(count!=1){
			cout<<endl;
		}
		for(int i=0;i<128;i++){
			table[i]=0;
		}
		for(int i=0;i<s.size();i++){
			for(int j=32;j<128;j++){
				if(s[i]==j){
					table[j]++;
				}
			}
		}
		int min;
		int flag=0;
		while(flag==0){
			min=1000;
			flag=1;
			for(int i=0;i<128;i++){
				if(table[i]<min&&table[i]!=0){
					min=table[i];
				}
			}	
			for(int i=127;i>=0;i--){
				if(min==table[i]){
					cout<<i<<" "<<table[i]<<endl;
					table[i]=0;
				}
			}
			for(int i=0;i<128;i++){
				if(table[i]!=0){
					flag=0;
				}
			}
		}
	}
}
