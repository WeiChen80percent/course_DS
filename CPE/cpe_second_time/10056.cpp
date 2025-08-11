#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;
int main(){
	int s;
	cin>>s;
	while(s--){
		double n,p,player;
		cin>>n>>p>>player;
		if(p==0){
			cout<<"0.0000"<<endl;
			continue;
		}
		double a1=pow(1-p,player-1)*p;
		double r=1/(1-(pow(1-p,n)));
		cout<<fixed<<setprecision(4)<<a1*r<<endl;
	} 
}


