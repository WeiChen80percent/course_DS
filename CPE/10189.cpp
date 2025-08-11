#include <iostream>
using namespace std;
int main(){
	int a,b;
	int count=0;
	while(cin>>a>>b){
		if(a==0||b==0){
			return 0;
		}
		count++;
		cout<<"Field #"<<count<<":"<<endl;
		char **map=new char*[a];
		for(int i=0;i<a;i++){
			map[i]=new char[b];
		}
		for(int i=0;i<a;i++){
			for(int j=0;j<b;j++){
				cin>>map[i][j];
			}
		}
		for(int i=0;i<a;i++){
			for(int j=0;j<b;j++){
				if(map[i][j]=='*'){
					cout<<"*";
				}
				else{
					int num=0;
					if(i-1>=0&&j-1>=0){
						if(map[i-1][j-1]=='*'){//左上 
							num++;
						}
					}
					if(i-1>=0){
						if(map[i-1][j]=='*'){//上 
							num++;
						}
					}
					if(j-1>=0){
						if(map[i][j-1]=='*'){//左 
							num++;
						}
					}
					if(i-1>=0&&j+1<b){
						if(map[i-1][j+1]=='*'){//右上 
							num++;
						}
					}
					if(j+1<b){
						if(map[i][j+1]=='*'){//右 
							num++;
						}
					}
					if(i+1<a&&j-1>=0){
						if(map[i+1][j-1]=='*'){//左下 
							num++;
						}
					}
					if(i+1<a){
						if(map[i+1][j]=='*'){//下 
							num++;
						}
					}
					if(i+1<a&&j+1<b){
						if(map[i+1][j+1]=='*'){//右下 
							num++;
						}
					}
					cout<<num;
				}
			}
			cout<<endl;
		}
		cout<<endl;
		for(int i=0;i<a;i++){
			delete []map[i];
		}
		delete []map;
	}
} 
