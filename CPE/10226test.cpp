#include <iostream>
#include <string> 
#include <map>
#include <iomanip>
using namespace std;

int main(){
	int n;
	cin>>n;
	cin.ignore();
	string line;
	getline(cin,line);
	while(n--){
		int total=0;
		map <string,double> tree;
		while(getline(cin,line)&&line!=""){
			tree[line]++;
			total++;
		}
		for(map<string,double>::iterator it=tree.begin();it!=tree.end();it++){
			cout<<it->first<<" "<<fixed<<setprecision(4)<<it->second/total*100<<endl;
		}
		if(n!=0){
			cout<<endl;
		}
	}
}
