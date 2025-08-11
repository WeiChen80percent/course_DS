#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	while(n--){
		int s,d;
		cin>>s>>d;
		if(s<d){
			cout<<"impossible"<<endl;
			continue;
		}
		if((s-d)/2*2+d==s){
			cout<<(s-d)/2+d<<" "<<(s-d)/2<<endl;
		}
		else{
			cout<<"impossible"<<endl;
		}
	}
}
