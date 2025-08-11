#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
int main(){
	int n;
	cin>>n;
	string country;
	vector<string> list;
	list.clear();
	string line;
	while(n--){
		cin>>country;
		list.push_back(country);
		getline(cin,line);
	}
	sort(list.begin(),list.end());
	int count=1;
	for(int i=1;i<list.size();i++){
		if(list[i]==list[i-1]){
			count++;
		}
		else{
			cout<<list[i-1]<<" "<<count<<endl;
			count=1;
		}
	}
	cout<<list[list.size()-1]<<" "<<count<<endl;
	//最後一次else沒有判斷到 
}
