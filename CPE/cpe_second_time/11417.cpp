#include <iostream>
using namespace std;

int gcd(int a,int b){
	if(a<b){
		int temp=a;
		a=b;
		b=temp;
	}
	int divident=a,divisor=b;
	while(divident%divisor!=0){
		int temp=divisor;
		divisor=divident%divisor;
		divident=temp;
	}
	return divisor;
}

int main(){
	int n;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		int g=0;
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				g+=gcd(i,j);
			}
		}
		cout<<g<<endl;	
	}
}
