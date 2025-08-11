#include <iostream>
#include <math.h>
using namespace std;
int main(){
	double v,t;
	while(cin>>v>>t){
		if(v==0||t==0){
			cout<<"0"<<endl;
			continue;
		}	
		double a=v/t;
		t=2*t;
		double dis=0.5*a*t*t;
		cout<<(int)dis<<endl;
	}
}
