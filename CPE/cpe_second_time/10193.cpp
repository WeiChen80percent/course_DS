#include <iostream>
#include <string>
#include <vector>
#include <math.h>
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
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		string a,b;
		cin>>a>>b;
		int da=0,db=0;
		for(int i=0;i<a.size();i++){
			int temp=a.size();
			if(a[i]=='1'){
				da+=pow(2,temp-i-1);
			}
		}
		for(int i=0;i<b.size();i++){
			int temp=b.size();
			if(b[i]=='1'){
				db+=pow(2,temp-i-1);
			}
		}	
		cout<<"Pair #"<<count<<": ";
		if(gcd(da,db)!=1){
			cout<<"All you need is love!"<<endl;
		}
		else{
			cout<<"Love is not all you need!"<<endl;
		}
	}
}
