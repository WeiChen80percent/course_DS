#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
	int total,player;
	double p,ans;
	cin>>n;
	while(n>0){
		cin>>total>>p>>player;
		n--;
		if(p==0){
			cout<<"0.0000"<<endl;
			continue;
		}
		ans=pow(1-p,player-1)*p;//a1
		ans*=1/(1-pow(1-p,total));
		cout<<fixed<<setprecision(4)<<ans<<endl;
	}
}
