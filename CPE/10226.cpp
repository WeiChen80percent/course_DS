#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	int n;
	cin>>n;
	cin.ignore();
	string line;
	vector<string> list;
	vector<string> unique_list;
	getline(cin,line);
	while(n--){
		int count=0;
		list.clear();
		unique_list.clear();
		while(1){
			getline(cin,line);
			if(line==""){
				sort(unique_list.begin(),unique_list.end());
				double times[unique_list.size()]={};
				for(int i=0;i<list.size();i++){
					for(int j=0;j<unique_list.size();j++){
						if(list[i]==unique_list[j]){
							times[j]++;
							break;
						}
					}
				}
				double sum=0;
				for(int i=0;i<unique_list.size();i++){
					sum+=times[i];
				}
				for(int i=0;i<unique_list.size();i++){
					cout<<unique_list[i]<<" "<<fixed<<setprecision(4)<<times[i]/sum*100<<endl;
				}
				break;
			}
			list.push_back(line);
			int flag=0;
			for(int i=0;i<unique_list.size();i++){
				if(line==unique_list[i]){
					flag=1;
					break;
				}
			}
			if(!flag||unique_list.size()==0){
				unique_list.push_back(line);
			}
		}
	}
}

//vector¶W®É 
