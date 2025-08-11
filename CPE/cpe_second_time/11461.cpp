#include <iostream>
#include <math.h>
using namespace std;
int main(){
	int a,b;
	while(cin>>a>>b){
		if(a==0||b==0){
			return 0;
		}
		if(a>b){
			int temp=a;
			a=b;
			b=a;
		}
		int count=0;
		for(int i=1;i<=316;i++){
			if(i*i>=a&&i*i<=b){
				count++;
			}
		}
		cout<<count<<endl;
	}
}
