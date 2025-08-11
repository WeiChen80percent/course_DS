#include <iostream>
using namespace std;
int main(){
	long long int a;
	while(cin>>a){
		if(a==0){
			return 0;
		}
		while(a>=10){
			long long int new_a=0;
			while(a!=0){
				new_a+=a%10;
				a/=10;
			}
			a=new_a;
		}
		cout<<a<<endl;
	}
}
