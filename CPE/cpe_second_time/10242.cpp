#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	double x[4],y[4];
	while(cin>>x[0]>>y[0]){
		for(int i=1;i<4;i++){
			cin>>x[i]>>y[i];
		}
		double same_x,same_y;
		int flag=0;
		for(int i=0;i<4;i++){
			for(int j=i+1;j<4;j++){
				if(x[i]==x[j]&&y[i]==y[j]){
					same_x=x[i];
					same_y=y[i];
					flag=1;
					break;
				}
			}
			if(flag){
				break;
			}
		}
		double sum_x=0,sum_y=0;
		for(int i=0;i<4;i++){
			if(x[i]!=same_x||y[i]!=same_y){
					sum_x+=x[i]-same_x;
					sum_y+=y[i]-same_y;
			}
		}
		cout<<fixed<<setprecision(3)<<sum_x+same_x<<" "<<sum_y+same_y<<endl;
	}
}
