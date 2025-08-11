#include <iostream>
using namespace std;

int main(){
	int a,b;
	while(cin>>a>>b){
		if(a==0||b==0){
			break;
		}
		int count=0;
		for(int i=1;i<=317;i++){
			if(i*i>=a&&i*i<=b){
				count++;
			}
		}
		cout<<count<<endl;
	}
}
