#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
	string s;
	vector<string> list;
	list.clear();
	while(getline(cin,s)){
		list.push_back(s);
	}
	int count=0;
	for(int i=0;i<list.size();i++){
		for(int j=0;j<list[i].size();j++){
			if(list[i][j]=='\"'&&count==0){
				cout<<"``";
				count=1;
			}
			else if(list[i][j]=='\"'&&count==1){
				cout<<"''";
				count=0;
			}
			else{
				cout<<list[i][j];
			}
		} 	 
		cout<<endl;
	}
}
