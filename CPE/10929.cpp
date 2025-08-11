#include <iostream>
using namespace std;

int absolute(int a,int b){
	if(a>b){
		return a-b;
	}
	return b-a;
} 

int main(){
	string n;
	int odd,even,result;
	while(cin>>n){
		odd=0;
		even=0;
		if(n=="0"){
			break;
		}
		for(int i=0;i<n.size();i++){
			if(i%2==0){
				odd+=n[i]-'0';
			}
			else{
				even+=n[i]-'0';
			}
		}
		result=absolute(odd,even);
		if(result%11==0){
			for(int i=0;i<n.size();i++){
				cout<<n[i];
			}
			cout<<" is a multiple of 11."<<endl;
		}
		else{
			for(int i=0;i<n.size();i++){
				cout<<n[i];
			}
			cout<<" is not a multiple of 11."<<endl;
		}
	}
} 
