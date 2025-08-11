#include <iostream>
#include <bits/stdc++.h>
#include <string>
using namespace std;
int main(){
	int n=0;
	cin>>n;
	cin.ignore();
	const int n_save=n;
	string buffer;
	string *country=new string[n];
	string *unicountry=new string[n];
	int *uninum=new int[n];
	for(int i=0;i<n;i++){
		uninum[i]=0;
	}
	int count=0;
	while(n>0){
		cin>>country[count];
		//cout<<country[count]<<endl;
		getline(cin,buffer);
		count++;
		n--;
	}
	sort(country,country+n_save);
	bool flag;
	for(int i=0;i<n_save;i++){
		flag=0;
		for(int j=0;j<n_save;j++){
			if(country[i]==unicountry[j]){
				uninum[j]++;
				flag=1;
				break;
			}
		}
		if(!flag){
			for(int j=0;j<n_save;j++){
				if(unicountry[j]==""){
					unicountry[j]=country[i];
					uninum[j]=1;
					break;
				}	
			}
		}
	}
	for(int i=0;i<n_save;i++){
		if(unicountry[i]!=""){
			cout<<unicountry[i]<<" "<<uninum[i]<<endl;
		}
	}
}
