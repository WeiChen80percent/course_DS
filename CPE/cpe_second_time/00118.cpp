#include <iostream>
#include <string>
using namespace std;
int main(){
	int x_size,y_size;
	string direction="NESW";
	while(cin>>x_size>>y_size){
		int **map=new int*[x_size+1];
		for(int i=0;i<x_size+1;i++){
			map[i]=new int[y_size+1];
		}
		for(int i=0;i<x_size+1;i++){
			for(int j=0;j<y_size+1;j++){
				map[i][j]=0;
			}
		}
		int x,y;
		char d;
		while(cin>>x>>y>>d){
			string s;
			getline(cin,s);
			getline(cin,s);
			int flag=0;
			for(int i=0;i<s.size();i++){
				int new_x=x,new_y=y;
				if(s[i]=='F'){
					if(d=='N'){
						new_y++;
					}
					else if(d=='S'){
						new_y--;
					}
					else if(d=='W'){
						new_x--;
					}
					else if(d=='E'){
						new_x++;
					}
					if(new_x>=0&&new_y>=0&&new_x<=x_size&&new_y<=y_size){
						x=new_x;
						y=new_y;
					}
					else{
						if(map[x][y]==0){
							cout<<x<<" "<<y<<" "<<d<<" LOST"<<endl;
							map[x][y]=1;
							flag=1;
							break;
						}
						else{
							continue;	
						}
					}
				}
				else if(s[i]=='R'){
					for(int j=0;j<4;j++){
						if(direction[j]==d){
							d=direction[(j+1)%4];
							break;
						}
					}
				}
				else if(s[i]=='L'){
					for(int j=0;j<4;j++){
						if(direction[j]==d){
							d=direction[(j+3)%4];
							break;
						}
					}
				}
			}
			if(flag==0){
				cout<<x<<" "<<y<<" "<<d<<endl;
			}
		}
		for(int i=0;i<x_size+1;i++){
			delete []map[i];
		}
		delete []map;
	}
} 
