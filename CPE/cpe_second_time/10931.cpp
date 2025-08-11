#include <iostream>
#include <vector>
using namespace std;



int main(){
	int n;
	vector<int> binary;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		binary.clear();
		int count=0;
		while(n!=0){
			binary.push_back(n%2);
			if(n%2==1){
				count++;
			}
			n/=2;
		}
		cout<<"The parity of ";
		for(int i=binary.size()-1;i>=0;i--){
			cout<<binary[i];
		}
		cout<<" is "<<count<<" (mod 2)."<<endl;
	}	
}
