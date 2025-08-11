#include <iostream>
using namespace std;

int GCD(int a,int b){
	if(a<b){
		int temp=a;
		a=b;
		b=temp;
	}
	int divident=a,divisor=b;
	while(divisor!=0){
		int temp=divident;
		divident=divisor;
		divisor=temp%divisor;
	}
	//cout<<divident;
	return divident;
}

int main(){
	cin.sync_with_stdio(0);
	cin.tie(0);
	int N;
	while(cin>>N){
		if(N==0){
			return 0;
		}
		int G=0;
		for(int i=1;i<N;i++){
			for(int j=i+1;j<=N;j++)
			{
				G+=GCD(i,j);
			}
		}
		cout<<G<<endl; 
	}
}
