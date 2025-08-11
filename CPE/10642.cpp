#include <iostream>
using namespace std;

int main(){
	int n;
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		long long int sx,sy,dx,dy;
		cin>>sx>>sy>>dx>>dy;
		long long int ssum,dsum;
		long long int count2=0;
		ssum=sx+sy;
		dsum=dx+dy;
		for(int i=ssum;i<=dsum;i++){
			count2+=i;
		}
		count2=count2+(dsum-ssum);
		count2=count2-sx;
		count2=count2-(dsum-dx);
		cout<<"Case "<<count<<": "<<count2<<endl;
	}
}
