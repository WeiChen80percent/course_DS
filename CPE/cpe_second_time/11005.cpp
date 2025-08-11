#include <iostream>
#include <vector>
using namespace std;
int main(){
	int n;
	cin>>n;
	int count=0;
	int price[36];
	while(count<n){
		count++;
		cout<<"Case "<<count<<":"<<endl;
		for(int i=0;i<36;i++){
			cin>>price[i];
		}
		int list;
		cin>>list;
		int num;
		while(list--){
			cin>>num;
			int num_save;
			cout<<"Cheapest base(s) for number "<<num<<":";
			int sum;
			int min;
			vector<int> base;
			vector<int> sum_list;
			for(int i=2;i<=36;i++){
				sum=0;
				num_save=num;
				while(num_save!=0){
					sum+=price[num_save%i];
					num_save/=i;
				}
				sum_list.push_back(sum);
				if(i==2||sum<min){
					min=sum;
				}
			}
			for(int i=0;i<sum_list.size();i++){
				if(min==sum_list[i]){
					cout<<" "<<i+2;
				}
			}
			cout<<endl;
		}
		if(count!=n){
			cout<<endl;
		}
	}
}
