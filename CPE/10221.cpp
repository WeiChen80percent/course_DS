#include <iostream>
#include <math.h>
#include <iomanip>
#include <string> 
#define pi 3.141592653589793238
using namespace std;

int main(){
	double r,a;
	string unit;
	while(cin>>r>>a>>unit){
		if(unit=="min"){
			a=a/60;
			unit="deg";
		}
		while(a>360){
			a-=360;
		}
		if(a>180){
			a=360-a;
		}
		r=r+6440;
		double arc=2*pi*r*(a/360);
		double chord=sqrt(2*r*r*(1-cos(a/180*pi)));
		cout<<fixed<<setprecision(6)<<arc<<" "<<setprecision(6)<<chord<<endl;
	}
}
