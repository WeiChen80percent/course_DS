#include <iostream>
using namespace std;

int *swap(int a,int b,int *arr){
	int temp=arr[a];
	arr[a]=arr[b];
	arr[b]=temp;
	return arr;
}

int main(){
	int n,m;
	while(cin>>n>>m){
		if(n==0||m==0){
			cout<<"0 0";
			return 0;
		}
		int *num=new int[n];
		int *mod=new int[n];
		for(int i=0;i<n;i++){
			cin>>num[i];
			mod[i]=num[i]%m;
		}
		for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(mod[i]>mod[j]){
					swap(i,j,mod);
					swap(i,j,num);
				}
			}
		}
		for(int i=0;i<n-1;i++){
			if(mod[i]==mod[i+1]){
				if(num[i]%2!=num[i+1]%2){
					if(num[i]%2==0){
						swap(i,i+1,num);
						swap(i,i+1,mod);
						i-=2;
					}
				}
				else if(num[i]%2==1&&num[i+1]%2==1){
					if(num[i]<num[i+1]){
						swap(i,i+1,num);
						swap(i,i+1,mod);
						i-=2;
					}
				}
				else if(num[i]%2==0&&num[i+1]%2==0){
					if(num[i]>num[i+1]){
						swap(i,i+1,num);
						swap(i,i+1,mod);
						i-=2;
					}
				}
			}
		}
		cout<<n<<" "<<m<<endl;
		for(int i=0;i<n;i++){
			cout<<num[i]<<endl;
		}
		delete []num;
		delete []mod;
	}
}
