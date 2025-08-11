#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	while(n--){
		int d;
		cin>>d;
		int *day=new int[d];
		for(int i=0;i<d;i++){
			day[i]=0;
		}
		int party;
		cin>>party;
		while(party--){
			int dis;
			cin>>dis;
			for(int i=0;i<d;i++){
				if((i+1)%dis==0){
					day[i]=1;
				}
			}
		}
		for(int i=0;i<d;i++){
			if(i%7==5||i%7==6){
				day[i]=0;
			}
		}
		int sum=0;
		for(int i=0;i<d;i++){
			sum+=day[i];
		}
		cout<<sum<<endl;
		delete []day;
	}
}

