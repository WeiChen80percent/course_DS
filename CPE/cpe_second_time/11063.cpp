#include <iostream>
#include <vector>
using namespace std;
int main(){
	int n;
	int count=0;
	while(cin>>n){
		count++;
		int *num=new int[n];
		vector<int> dis;
		for(int i=0;i<n;i++){
			cin>>num[i];
		}
		int flag=0;
		for(int i=0;i<n;i++){
			for(int j=i;j<n;j++){
				dis.push_back(num[i]+num[j]);
			}
		}
		for(int i=0;i<dis.size();i++){
			for(int j=i+1;j<dis.size();j++){
				if(dis[i]==dis[j]){
					flag=1;
					break;
				}
			}
			if(flag){
				break;
			}
		}
		if(flag){
			cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl<<endl;
		}
		else{
			cout<<"Case #"<<count<<": It is a B2-Sequence."<<endl<<endl;
		}
		delete []num;
	}
}
