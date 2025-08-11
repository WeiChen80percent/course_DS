#include <iostream>
#include <string>
using namespace std;
int main(){
	string input= "ertyuiop[]\\dfghjkl;\'cvbnm,./ERTYUIOPDFGHJKLCVBNM";
	string output="qwertyuiop[asdfghjklzxcvbnm,qwertyuiasdfghjzxcvb";
	string line;
	while(getline(cin,line)){
		for(int i=0;i<line.size();i++){
			for(int j=0;j<input.size();j++){
				if(line[i]==input[j]){
					cout<<output[j];
					break;
				}
				else if(line[i]==' '){
					cout<<" ";
					break;
				}
			}
		}
		cout<<endl;
	}
}
