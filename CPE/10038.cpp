#include <iostream>

using namespace std;

int absolute(int a,int b){
	if(a>b){
		return a-b;
	}
	return b-a;
}

int main(){
	int n;
	int flag;
	while(cin>>n){
		int *a=new int[n];
		int *table=new int[n-1];
		flag=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n-1;i++){
			if(absolute(a[i],a[i+1])>n-1||absolute(a[i],a[i+1])==0){
				flag=1;
				break;
			}
			else{
				table[absolute(a[i],a[i+1])-1]=1;
			}
		}
		if(flag){
			cout<<"Not jolly"<<endl;
		}
		else{
			for(int i=0;i<n-1;i++){
				if(table[i]!=1){
					flag=1;
					break;
				}
			}
			if(flag){
				cout<<"Not jolly"<<endl;
			}
			else{
				cout<<"Jolly"<<endl;
			}
		}
		delete table;
		delete a;
	}
}
