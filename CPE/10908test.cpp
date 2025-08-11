#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	while(n--){
		int r,c,data;
		cin>>r>>c>>data;
		cout<<r<<" "<<c<<" "<<data<<endl;
		char **map=new char*[r];
		for(int i=0;i<r;i++){
			map[i]=new char[c];
		}
		for(int i=0;i<r;i++){
			for(int j=0;j<c;j++){
				cin>>map[i][j];
			}
		}
		while(data--){
			int a,b;
			cin>>a>>b;
			int loop=1;
			int size=3;
			char key=map[a][b];
			while(a-loop>=0&&a+loop<r&&b-loop>=0&&b+loop<c){
				int flag=0;
				for(int i=0;i<size;i++){
					for(int j=0;j<size;j++){
						if(map[a-loop+i][b-loop+j]!=key){
							flag=1;
							break;
						}
					}
					if(flag){
						break;
					}
				}
				if(flag==1){
					//size-=2;  寫在這忽略while條件不符合 會少減 
					break;
				} 
				else{
					loop++;
					size+=2;
				}
			}
			size-=2;
			cout<<size<<endl;
		}
		
		for(int i=0;i<r;i++){
			delete []map[i];
		}
		delete []map;
	}
}
