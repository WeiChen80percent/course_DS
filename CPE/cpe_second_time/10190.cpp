#include <iostream>
#include <vector>
using namespace std;
int main(){
	long long int num,mod;
	vector<long long int> list;
	while(cin>>num>>mod){
		list.clear();
		int flag=0;
		list.push_back(num);
		if(mod==1){
			cout<<"Boring!"<<endl;
			continue;
		}
		while(num!=mod){
			if(num%mod!=0){
				cout<<"Boring!"<<endl;
				flag=1;
				break;
			}
			num/=mod;
			list.push_back(num);
		}
		if(flag==0){
			list.push_back(1);
			for(int i=0;i<list.size();i++){
				cout<<list[i];
				if(i!=list.size()-1){
					cout<<" ";
				}
			}
			cout<<endl;
		}
	}
}
