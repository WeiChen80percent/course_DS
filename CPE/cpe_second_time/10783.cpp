#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		long long int a,b;
		cin>>a>>b;
		if(a>b){
			int temp=a;
			a=b;
			b=a;
		}
		long long int sum=0;
		if(a%2==0){
			a++;//even+1=odd
		}
		for(int i=a;i<=b;i+=2){
			sum+=i;
		}
		cout<<"Case "<<count<<": "<<sum<<endl;;
	}
}
