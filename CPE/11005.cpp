#include <iostream>
#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main(){
	int n;
	cin>>n;
	int count=0;
	while(count<n){
		count++;
		cout<<"Case "<<count<<":"<<endl;
		int cost_table[36];
		for(int i=0;i<36;i++){
			cin>>cost_table[i];
		}
		int data;
		cin>>data;
		int num,num_save;
		int sum;
		int min;
		while(data--){
			cin>>num;
			min=0;
			int total_table[37]={};
			for(int i=2;i<37;i++){
				sum=0;
				num_save=num;
				while(num_save!=0){
					sum+=cost_table[num_save%i];
					num_save/=i;
				}
				if(min==0||sum<min){
					min=sum;
				}
				total_table[i]=sum;
			}
			cout<<"Cheapest base(s) for number "<<num<<":";
			for(int i=2;i<37;i++){
				if(min==total_table[i]){
					cout<<" "<<i;//程计ぃΤ材计玡璶 
				}
			}
			cout<<endl;
		}
		//獶盽璶璶传︽ 
		if(count!=n){
			cout<<endl;
		}
	}
}
