#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
	string line;
	vector<string> list;
	list.clear();
	int max=0;
	while(getline(cin,line)){
		list.push_back(line);
		if(line.size()>max){
			max=line.size();
		}
	}
	for(int i=0;i<max;i++){
		for(int j=list.size()-1;j>=0;j--){
			if(i>list[j].size()-1){
				cout<<" ";
			}
			else{
				cout<<list[j][i];
			}
		}
		cout<<endl;
	}
}
