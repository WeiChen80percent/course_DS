#include <iostream>
#include <algorithm>
using namespace std;

int absolute(int a,int b){
	if(a<b){
		return b-a;
	}
	return a-b;
}

int main(){
	int n;
	cin>>n;
	while(n--){
		int num;
		cin>>num;
		int *list=new int[num];
		for(int i=0;i<num;i++){
			cin>>list[i];
		}
		sort(list,list+num);
		int sum=0;
		for(int i=0;i<num;i++){
			sum+=absolute(list[num/2],list[i]);
		}
		cout<<sum<<endl;
		delete []list;
	}
}
