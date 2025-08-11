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
	while(cin>>n){
		int *list=new int[n];
		int *distance=new int[n];
		for(int i=0;i<n;i++){
			distance[i]=0;
		}
		for(int i=0;i<n;i++){
			cin>>list[i];
		}
		for(int i=0;i<n-1;i++){
			for(int j=1;j<=n-1;j++){
				if(absolute(list[i],list[i+1])==j){
					distance[j]=1;
				}
			}
		}
		int flag=0;
		for(int i=1;i<n;i++){
			if(distance[i]==0){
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
		delete []distance;
		delete []list;
	}
}
