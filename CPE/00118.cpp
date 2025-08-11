#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
	int max_a,max_b;
	cin>>max_a>>max_b;
	int map[51][51];
	for(int i=0;i<51;i++){
		for(int j=0;j<51;j++){
			map[i][j]=0;
		}
	}
	int a,b;
	char d;
	char direction[4]={'N','E','S','W'};
	string operation;
	while(cin>>a>>b>>d>>operation){
		int flag=0;
		for(int i=0;i<operation.size();i++){
			if(operation[i]=='F'){
				int new_a=a,new_b=b;
				if(d=='N'){
					new_b++;
				}
				else if(d=='E'){
					new_a++;
				}
				else if(d=='S'){
					new_b--;
				}
				else if(d=='W'){
					new_a--;
				}
				if(new_a<0||new_a>max_a||new_b<0||new_b>max_b){
					if(map[a][b]==1){
						continue;
					}
					else{
						map[a][b]=1;
						flag=1;
						break;
					}
				}
				else{
					a=new_a;
					b=new_b;
				}
			}
			else if(operation[i]=='R'){
				for(int j=0;j<4;j++){
					if(d==direction[j]){
						d=direction[(j+1)%4];
						break;
					}
				}
			}
			else if(operation[i]=='L'){
				for(int j=0;j<4;j++){
					if(d==direction[j]){
						d=direction[(j+3)%4];
						break;
					}
				}
			}
		}
		cout<<a<<" "<<b<<" "<<d;
		if(flag){
			cout<<" LOST"<<endl;
		}
		else{
			cout<<endl;
		}
	}
}
