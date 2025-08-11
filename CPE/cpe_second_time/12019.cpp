#include <iostream>
#include <string>
using namespace std;
int main(){
	int n;
	cin>>n;
	int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	string week[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	while(n--){
		int M,D;
		cin>>M>>D;
		int totalday=0;
		for(int i=0;i<M-1;i++){
			totalday+=month[i];
		}
		totalday+=D;
		cout<<week[(totalday%7+4)%7]<<endl;
	}
}
