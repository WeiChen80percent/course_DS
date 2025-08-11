#include <iostream>
#include <string>
using namespace std;
int main(){
	string a,b;
	while(getline(cin,a)){
		getline(cin,b);
		int table_a[128]={};
		int table_b[128]={};
		for(int i=0;i<a.size();i++){
			table_a[a[i]]++;
		}
		for(int i=0;i<b.size();i++){
			table_b[b[i]]++;
		}
		for(int i=0;i<128;i++){
			if(table_a[i]!=0&&table_b[i]!=0&&(char)i!=' '){
				if(table_a[i]>table_b[i]){
					for(int j=0;j<table_b[i];j++){
						cout<<(char)i;
					}
				}
				else{
					for(int j=0;j<table_a[i];j++){
						cout<<(char)i;
					}
				}
			}
		}
		cout<<endl;
	}
}
