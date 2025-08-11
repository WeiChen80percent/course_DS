#include <iostream>
#include <string>
using namespace std;

int main(){
	string s;
	while(getline(cin,s)){
		if(s[0]=='0'){
			return 0;
		}
		int sum=0;
		int degree=0;
		for(int i=0;i<s.size();i++){
			sum+=s[i]-'0';
		}
		while(sum%9==0&&sum!=9){
			degree++;
			int temp=0;
			while(sum!=0){
				temp=temp+sum%10;
				sum/=10;
			}
			sum=temp;
		}
		if(sum==9){
			degree++;
		}
		if(degree==0){
			cout<<s<<" is not a multiple of 9."<<endl;
		}
		else{
			cout<<s<<" is a multiple of 9 and has 9-degree "<<degree<<"."<<endl;
		}
	}
}
