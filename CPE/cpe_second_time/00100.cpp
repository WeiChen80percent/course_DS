#include <iostream>
using namespace std;

int cal(int a,int b){
	int count;
	int max=0;
	for(int i=a;i<=b;i++){
		int n=i;
		count=0;
		while(n!=1){
			if(n%2==1){
				n=3*n+1;
				count++;
			}
			else if(n%2==0){
				n=n/2;
				count++;
			}
		}
		count++;
		if(max<count){
			max=count;
		}
	}
	return max;
}

int main(){
	int a,b;
	while(cin>>a>>b){
		int length;
		if(a<b){
			length=cal(a,b);
		}
		else{
			length=cal(b,a);
		}
		cout<<a<<" "<<b<<" "<<length<<endl;
	}	
}
