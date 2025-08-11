#include <iostream>
#include <vector>
using namespace std;
int main(){
	long long int a,b;
	while(cin>>a>>b){
		if(a==0&&b==0){
			return 0;
		}
		int size=0;
		if(a>b){
			int save_a=a;
			while(save_a!=0){
				save_a/=10;
				size++;
			}
		}
		else{
			int save_b=b;
			while(save_b!=0){
				save_b/=10;
				size++;
			}
		}
		int *sum=new int[size+1];
		for(int i=0;i<size;i++){
			sum[i]=a%10+b%10;
			a/=10;
			b/=10;
		}
		int count=0;
		for(int i=0;i<size;i++){
			if(sum[i]>=10){
				sum[i+1]++;
				count++;
				sum[i]-=10;
			}
		}
		if(count==0){
			cout<<"No carry operation."<<endl;
		}
		else if(count==1){
			cout<<count<<" carry operation."<<endl;
		}
		else{
			cout<<count<<" carry operations."<<endl;
		}
		delete []sum;
	}
}
