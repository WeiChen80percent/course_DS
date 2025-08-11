#include <iostream>
using namespace std;

int main(){
	string a,b;
	while(cin>>a>>b){
		int a_t[128]={},b_t[128]={};
		for(int i=0;i<a.size();i++){
			a_t[a[i]]++;
		}
		for(int i=0;i<b.size();i++){
			b_t[b[i]]++;
		}
		for(int i=0;i<128;i++){
			while(a_t[i]&&b_t[i]){
				cout<<char(i);
				a_t[i]--;
				b_t[i]--;
			}
		}
		cout<<endl;
	}
}
