#include <iostream>
using namespace std;

int main(){
	double v,t;
	double a;
	double d;
	while(cin>>v>>t){
		if(v!=0&&t!=0){
			a=v/t;
			t*=2;
			d=0.5*a*t*t;
			cout<<d<<endl;
		}
		else{
			cout<<"0"<<endl;
		}
	}
}
