#include <iostream>
using namespace std;

int main(){
	string line;
	while(getline(cin,line)){
		int table[128]={};
		for(int i=0;i<line.size();i++){
			table[line[i]]++;
		}
		while(1){
			for(int i=0;i<32;i++){
				table[i]=0;
			}
			table['\n']=0;
			table['\r']=0;
			int min=1000;
			for(int i=0;i<128;i++){
				if(table[i]!=0&&table[i]<min){
					min=table[i];
				}
			}
			for(int i=127;i>=0;i--){
				if(table[i]==min){
					cout<<i<<" "<<table[i]<<endl;
					table[i]=0;
				}
			}
			int flag=0;
			for(int i=0;i<128;i++){
				if(table[i]!=0){
					flag=1;
				}
			}
			if(!flag){
				break;
			}
		}
		cout<<endl;
	}
}
