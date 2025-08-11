#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
	int x;
	vector<long long int> equation;
	while(cin>>x){
		equation.clear();
		string equ,temp;
		getline(cin,temp);
		temp="";
		getline(cin,equ);
		for(int i=0;i<equ.size();i++){
			if(equ[i]==' '){
				equation.push_back(stoi(temp));
				temp="";
			}
			else{
				temp+=equ[i];
			}
		}
		equation.push_back(stoi(temp));
		for(int i=0;i<equation.size();i++){
			equation[i]=equation[i]*(equation.size()-1-i);
		}
		for(int i=0;i<equation.size()-1;i++){
			for(int j=0;j<equation.size()-2-i;j++){
				equation[i]=equation[i]*x;
			}
		}
		long long int sum=0;
		for(int i=0;i<equation.size();i++){
			sum+=equation[i];
		}
		cout<<sum<<endl;
	}
}
