#include <iostream>
using namespace std;

int main(){
	string input="234567890-=ertyuiop[]\\dfghjkl;'cvbnm,./";
	string output="`1234567890qwertyuiop[asdfghjklzxcvbnm,";
	string line;
	while(getline(cin,line)){
		for(int i=0;i<line.size();i++){
			if(line[i]==' '){
				cout<<" ";
				continue;
			}	
			for(int j=0;j<input.size();j++){
				if(line[i]==input[j]){
					cout<<output[j];
				}
			}
		}
		cout << endl;
	}	
}
