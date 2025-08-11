#include <iostream>
#include <math.h>
#include <string>
#include <iomanip>
#define pi 3.141592653589
using namespace std;
int main(){
	double r,a;
	string unit;
	while(cin>>r>>a>>unit){
		r=r+6440;
		if(unit=="min"){
			a=a/60;
			unit="deg";
		}
		while(a>=360){
			a-=360;
		}
		if(a>180){
			a=360-a;
		}
		double arc=2*r*pi*(a/360);
		double chord=sqrt(r*r+r*r-2*r*r*cos(a/180*pi));
		cout<<fixed<<setprecision(6)<<arc<<" "<<chord<<endl;
	}
}
