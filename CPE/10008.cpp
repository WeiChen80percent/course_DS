#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	cin.ignore();
	int count=0;
	int table[128]={};
	string line;
	while(count<n){
		getline(cin,line);
		count++;
		for(int i=0;i<line.size();i++){
			if(line[i]<='Z'&&line[i]>='A'){
				table[line[i]]++;
			}
			if(line[i]<='z'&&line[i]>='a'){
				table[line[i]-('a'-'A')]++;
			}
		}
	}
	
	int max=0;
	int flag;
	do{
		max=0;
		flag=0;
		for(int i='A';i<='Z';i++){
			if(max<table[i]){
				max=table[i];
			}
		}
		for(int i='A';i<='Z';i++){
			if(max==table[i]){
				cout<<(char)i<<" "<<table[i]<<endl;
				table[i]=0;
			}
		}
		for(int i='A';i<='Z';i++){
			if(table[i]!=0){
				flag=1;
			}
		}
	}while(flag);
	return 0;
}
