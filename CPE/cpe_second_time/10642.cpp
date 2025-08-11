#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		int sx,sy,ex,ey;
		cin>>sx>>sy;
		cin>>ex>>ey;
		int sum=0;
		for(int i=sx+sy;i<=ex+ey;i++){
			sum+=i;
		}
		sum+=(ex+ey)-(sx+sy);
		sum-=sx;
		sum-=(ex+ey)-ex;
		cout<<"Case "<<count<<": "<<sum<<endl;
	}
}
