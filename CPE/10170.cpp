#include <iostream>
using namespace std;

int main(){
	long long int s,d,sum;
	while(cin>>s>>d){
		sum=0;
		while(sum<d){
			sum+=s;
			s++;
		}
		s--;
		cout<<s<<endl;
	}
}
