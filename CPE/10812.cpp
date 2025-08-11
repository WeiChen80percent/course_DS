#include <iostream>
using namespace std;

int main(){
	int n=0;
	int s,d;
	cin>>n;
	while(n>0){
		cin>>s>>d;
		if(s<d){
			cout<<"impossible"<<endl;
		}
		else{
			if((s-((s-d)/2))-((s-d)/2)==d){
				cout<<s-((s-d)/2)<<" "<<(s-d)/2<<endl;
			}
			else{
				cout<<"impossible"<<endl;
			}
		}
		n--;
	}
} 
