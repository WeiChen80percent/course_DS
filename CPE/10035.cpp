#include <iostream>
using namespace std;
//9555 555
int max(int a,int b){
	if(a>b){
		return a;
	}
	return b;
}

int main(){
	string a,b;
	while(cin>>a>>b){
		if(a=="0"&&b=="0"){
			break;
		}
		int *na=new int[a.size()],*nb=new int [b.size()],*result=new int[max(a.size(),b.size())];
		for(int i=0;i<a.size();i++){
			na[i]=a[a.size()-1-i]-'0';
		}
		for(int i=0;i<b.size();i++){
			nb[i]=b[b.size()-1-i]-'0';
		}
		for(int i=0;i<a.size();i++){
			result[i]=na[i];
		}
		for(int i=0;i<b.size();i++){
			result[i]+=nb[i];
		}
		int count=0;
		for(int i=0;i<max(a.size(),b.size());i++){
			if(result[i]>=10){
				count++;
				result[i+1]+=1;
			}
		}
		if(count>1){
			cout<<count<<" carry operations."<<endl;
		}
		else if(count==1){
			cout<<count<<" carry operation."<<endl;
		}
		else{
			cout<<"No carry operation."<<endl;
		}
		delete na,nb,result;
	}
}
