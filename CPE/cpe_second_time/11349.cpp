#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		int N;
		char buffer;
		cin>>buffer>>buffer>>N;
		long long int *arr=new long long int[N*N];
		for(int i=0;i<N*N;i++){
			cin>>arr[i];
		}
		int flag=0;
		for(int i=0;i<N*N/2;i++){
			if(arr[i]!=arr[N*N-1-i]||arr[i]<0){
				flag=1;
			}
		}
		if(flag){
			cout<<"Test #"<<count<<": Non-symmetric."<<endl;
		}
		else{
			cout<<"Test #"<<count<<": Symmetric."<<endl;
		}
	}
}
