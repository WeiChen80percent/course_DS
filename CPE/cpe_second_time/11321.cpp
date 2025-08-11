#include <iostream>
using namespace std;

int *swap(int a,int b,int *arr){
	int temp=arr[a];
	arr[a]=arr[b];
	arr[b]=temp;
	return arr;
}

int main(){
	int num,mod;
	while(cin>>num>>mod){
		if(num==0&&mod==0){
			cout<<"0 0"<<endl;
			return 0;
		}
		int *n=new int[num];
		int *m=new int[num];
		for(int i=0;i<num;i++){
			cin>>n[i];
			m[i]=n[i]%mod;
		}
		for(int i=0;i<num;i++){
			for(int j=i+1;j<num;j++){
				if(m[i]>m[j]){
					swap(i,j,m);
					swap(i,j,n);
				}
			}
		}
		for(int i=0;i<num-1;i++){
			if(m[i]==m[i+1]){
				if((n[i]%2==0&&n[i+1]%2==1)||(n[i]%2==0&&n[i+1]%2==-1)||(n[i]%2==1&&n[i+1]%2==0)||(n[i]%2==-1&&n[i+1]%2==0)){
					if(n[i]%2==0){
						swap(i,i+1,n);
						swap(i,i+1,m);
						i-=2;
					}
				}
				else if((n[i]%2==1&&n[i+1]%2==1)||(n[i]%2==-1&&n[i+1]%2==-1)||(n[i]%2==-1&&n[i+1]%2==1)||(n[i]%2==1&&n[i+1]%2==-1)){
					if(n[i]<n[i+1]){
						swap(i,i+1,n);
						swap(i,i+1,m);
						i-=2;
					}
				}
				else if(n[i]%2==0&&n[i+1]%2==0){
					if(n[i]>n[i+1]){
						swap(i,i+1,n);
						swap(i,i+1,m);
						i-=2;
					}
				}
				if(i==-2){
					i=-1;
				}
			}
		}
		cout<<num<<" "<<mod<<endl;
		for(int i=0;i<num;i++){
			cout<<n[i]<<endl;
		}
		delete []n;
		delete []m;
	}
}
