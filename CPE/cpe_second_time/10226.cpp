#include <iostream>
#include <map>
#include <string>
#include <iomanip>
using namespace std;
int main(){
	int n;
	cin>>n;
	string line;
	getline(cin,line);
	getline(cin,line);
	while(n--){
		int total=0;
		map<string,double> tree;
		while(getline(cin,line)&&line!=""){
			tree[line]++;
			total++;
		}
		for(auto it=tree.begin();it!=tree.end();it++){
			cout<<fixed<<setprecision(4)<<it->first<<" "<<it->second/total*100<<endl;
		}
		if(n!=0){
			cout<<endl;
		}
	}
}
