#include <iostream>
#include <algorithm>
using namespace std;
int main(){
	int n;
	while(cin>>n){
		int *list=new int[n];
		for(int i=0;i<n;i++){
			cin>>list[i];
		}
		sort(list,list+n);
		if(n%2){
			cout<<list[n/2]<<" ";
			int count=0;
			for(int i=0;i<n;i++){
				if(list[i]==list[n/2]){
					count++;
				}
			}
			cout<<count<<" 1"<<endl;
		}
		else{
			cout<<list[n/2-1]<<" ";
			int count=0;
			for(int i=0;i<n;i++){
				if(list[i]==list[n/2]||list[i]==list[n/2-1]){
					count++;
				}
			}
			cout<<count<<" ";
			cout<<list[n/2]-list[n/2-1]+1<<endl;
		}
		delete []list;
	}
}
