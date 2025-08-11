#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	while(n--){
		int r,c,data;
		cin>>r>>c>>data;
		cout<<r<<" "<<c<<" "<<data<<endl;
		char **map=new char*[r+2];
		for(int i=0;i<r+2;i++){
			map[i]=new char[c+2];
		}
		for(int i=0;i<r+2;i++){
			for(int j=0;j<c+2;j++){
				map[i][j]='0';
			}
		}
		for(int i=1;i<=r;i++){
			for(int j=1;j<=c;j++){
				cin>>map[i][j];
			}
		}
		while(data--){
			int a,b;
			cin>>a>>b;
			int loop=1,size=3;
			int flag=0;
			char key=map[1+a][1+b];
			while(flag==0){
				for(int i=0;i<size;i++){
					for(int j=0;j<size;j++){
						if(map[1+a-loop+i][1+b-loop+j]!=key){
							flag=1;
							break;
						}
					}
					if(flag){
						break;
					}
				}
				if(flag){
					cout<<size-2<<endl;
					break;
				}
				else{
					size+=2;
					loop++;
				}
			}
			
		}
		for(int i=0;i<r+2;i++){
			delete []map[i];
		}
		delete []map;
	}
}
