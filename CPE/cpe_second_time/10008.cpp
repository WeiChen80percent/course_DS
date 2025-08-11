#include <iostream>
#include <string>
using namespace std;

int main(){
	int n;
	cin>>n;
	string line;
	getline(cin,line);
	//cin.ignore();
	int table[128]={};
	while(n--){
		getline(cin,line);
		for(int i=0;i<line.size();i++){
			if(line[i]>='A'&&line[i]<='Z'){
				table[line[i]]++;
			}
			if(line[i]>='a'&&line[i]<='z'){
				table[line[i]-('a'-'A')]++;
			}
		}
	}
	int max;
	int flag;
	do{
		max=0;
		flag=0;
		for(int i=0;i<128;i++){
			if(table[i]>max){
				max=table[i];
			}
		}
		for(int i=0;i<128;i++){
			if(table[i]==max){
				cout<<(char)i<<" "<<table[i]<<endl;
				table[i]=0;
			}
		}
		for(int i=0;i<128;i++){
			if(table[i]!=0){
				flag=1;
			}
		}
	}while(flag);
} 
