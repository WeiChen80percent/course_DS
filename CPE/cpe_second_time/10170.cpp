#include <iostream>
using namespace std;
int main(){
	long long int s,d;
	long long int sum=0;
	while(cin>>s>>d){
		sum=0;
		do{
			sum+=s;
			s++;
		}while(sum<d);
		s--;
		cout<<s<<endl;
	} 
}
