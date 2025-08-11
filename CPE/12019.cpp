#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int m,d;
	int sum;
	int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	string week[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	while(n>0){
		n--;
		sum=0;
		cin>>m>>d;
		for(int i=0;i<m-1;i++){
			sum+=month[i];
		}
		sum+=d;
		sum=sum%7;
		if(sum>=3){
			sum=sum-3;
		}
		else{
			sum=sum-3+7;
		}
		cout<<week[sum]<<endl;
	}
}
