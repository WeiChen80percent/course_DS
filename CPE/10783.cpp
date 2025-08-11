#include <iostream>
using namespace std;

int main(){
	int n;
	int a,b;
	int sum,count=0;
	cin>>n;
	while(count<n){
		sum=0;
		cin>>a>>b;
		for(int i=a;i<=b;i++){
			if(i%2){
				sum+=i;
			}
		}
		count++;
		cout<<"Case "<<count<<": "<<sum<<endl;
	}
}
