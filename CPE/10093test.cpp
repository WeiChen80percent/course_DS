#include <iostream>
using namespace std;

int main(){
	const string c_table="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
	string input;
	long long int sum;
	int N=0;
	while(getline(cin,input)){
		N=0;
		sum=0;
		for(int i=0;i<input.size();i++){
			for(int j=0;j<62;j++){
				if(input[i]==c_table[j]){
					if(j>N){
						N=j;
					}
					sum+=j;
					break;
				}
				else{
					continue;
				}
			}
		}
		int flag=0;
		for(int i=N;i<62;i++){
			if(sum%i==0){
				flag=1;
				cout<<i+1<<endl;
				break;
			}	
		}
		if(flag==0){
			cout<<"such number is impossible!"<<endl;
		}
	}
}
