#include <iostream>
using namespace std;

void func(int a,int b,bool x){
	int count;
	int max=0;
	for(int i=a;i<=b;i++){
		count=1;
		int j=i;
		while(j!=1){
			if(j%2){
				j=j*3+1;
			}
			else{
				j=j/2;
			}
			count++;
		}
		if(count>max){
			max=count;
		}
	}
	if(x){
		cout<<a<<" "<<b<<" "<<max<<endl;
	}
	else{
		cout<<b<<" "<<a<<" "<<max<<endl;
	}
	
}

int main(){
	int a,b;
	while(cin>>a>>b){
		if(a<=b){
			func(a,b,1);
		}
		else{
			func(b,a,0);
		}
	}
	return 0;
} 
