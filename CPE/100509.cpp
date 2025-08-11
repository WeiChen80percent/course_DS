#include <iostream>
using namespace std;

int main(){
	int n=0;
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
			int day_dis;
			cin>>day_dis;
			for(int i=0;i<d;i++){
				if((i+1)%day_dis==0){
					day[i]=1;
				}
			}
		}
		for(int i=0;i<d;i++){
			if(i%7==5||i%7==6){
				day[i]=0;
			}
		}
		int count=0;
		for(int i=0;i<d;i++){
			if(day[i]){
				count++;
			}
		}
		cout<<count<<endl;
		delete []day;
	}
}
