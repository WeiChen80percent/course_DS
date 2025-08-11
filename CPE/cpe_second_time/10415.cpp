#include <iostream>
#include <string>
using namespace std;
int main(){
	string list[14]={"c0111001111","d0111001110","e0111001100","f0111001000","g0111000000","a0110000000","b0100000000","C0010000000","D1111001110","E1111001100","F1111001000","G1111000000","A1110000000","B1100000000"};
	int n;
	cin>>n;
	string s;
	getline(cin,s);
	int time=0;
	while(time<n){
		time++;
		int count[11]={};
		string finger="z0000000000";
		getline(cin,s);
		for(int i=0;i<s.size();i++){
			for(int j=0;j<14;j++){
				if(s[i]==list[j][0]){
					for(int k=1;k<11;k++){
						if(list[j][k]=='1'&&finger[k]=='0'){
							count[k]++;
						}
					}
					finger=list[j];
				}
			}
		}
		for(int i=1;i<11;i++){
			cout<<count[i];
			if(i!=10){
				cout<<" ";
			}
		}
		cout<<endl;
	}
}
