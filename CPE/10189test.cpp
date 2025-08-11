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
		char **map=new char*[a+2];
		for(int i=0;i<a+2;i++){
			map[i]=new char[b+2];
		}
		for(int i=0;i<=a+1;i++){
			for(int j=0;j<=b+1;j++){
				if(i>=1&&i<=a&&j>=1&&j<=b){
					cin>>map[i][j];
				}
				else{
					map[i][j]='/';
				}
			}
		}
		
		for(int i=1;i<=a;i++){
			for(int j=1;j<=b;j++){
				if(map[i][j]=='*'){
					cout<<"*";
				}
				else{
					int num=0;
					for(int k=0;k<3;k++){
						for(int l=0;l<3;l++){
							if(map[i-1+k][j-1+l]=='*'){
								num++;
							}	
						}
					}
					cout<<num;
				}
			}
			cout<<endl;
		}
		cout<<endl;
		for(int i=0;i<a+2;i++){
			delete []map[i];
		}
		delete []map;
	}
}
