#include <iostream>
#include <vector>
using namespace std;

int deci(int a){
	int count=0;
	while(a!=0){
		if(a%2==1){
			count++;
		}
		a/=2;
	}
	return count;
}

int hexa(int a){
	int count=0;
	while(a!=0){
		count+=deci(a%10);
		a/=10;
	}
	return count;
}

int main(){
	int n;
	cin>>n;
	while(n--){
		int m;
		cin>>m;
		cout<<deci(m)<<" "<<hexa(m)<<endl;
	}
} 
