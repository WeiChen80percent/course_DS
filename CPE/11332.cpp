#include <iostream>
using namespace std;

int main(){
	int n;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		while(n>=10){
			int temp=0;
			while(n!=0){
				temp+=n%10;
				n/=10;
			}
			n=temp;
		}
		cout<<n<<endl;
	}
} 



//112
