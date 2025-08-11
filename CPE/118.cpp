#include <iostream>
using namespace std;

int main(){
	int max_x,max_y;
	int x,y;
	char direction;
	string operation;
	cin>>max_x>>max_y;
	cin>>x;
	while(x!=-1){
		int flag=1;
		cin>>y>>direction;
		cin>>operation;
		for(int i=0;i<operation.size();i++){
			if(operation[i]=='L'){
				if(direction=='N'){
					direction='W';
				}
				else if(direction=='E'){
					direction='N';
				}
				else if(direction=='S'){
					direction='E';
				}
				else{
					direction='S';
				}
			}
			else if(operation[i]=='R'){
				if(direction=='N'){
					direction='E';
				}
				else if(direction=='E'){
					direction='S';
				}
				else if(direction=='S'){
					direction='W';
				}
				else{
					direction='N';
				}	
			}
			else{
				if(direction=='N'){
					y++;
				}
				else if(direction=='E'){
					x++;
				}
				else if(direction=='S'){
					y--;
				}
				else{
					x--;
				}
				if(x<0||y<0||x>max_x||y>max_y){
					if(y>max_y){
						cout<<x<<" "<<y-1<<" "<<direction<<" LOST"<<endl;
					}
					else if(x>max_x){
						cout<<x-1<<" "<<y<<" "<<direction<<" LOST"<<endl;
					}
					else if(x<0){
						cout<<x+1<<" "<<y<<" "<<direction<<" LOST"<<endl;
					}
					else{
						cout<<x<<" "<<y+1<<" "<<direction<<" LOST"<<endl;
					}
					flag=0;
					break;
				}
			}
		}
		if(flag){
			cout<<x<<" "<<y<<" "<<direction<<endl;
		}
		cin>>x;
	}
	
}
