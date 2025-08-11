#include <iostream>
#include <bits/stdc++.h>
#include <string>
using namespace std;

int main(){
	int n;
	cin>>n;
	cin.ignore();
	int n_save=n;
	string line;
	string *country=new string[n];
	string *unique_country=new string[n];
	int *unique_num=new int[n];
	for(int i=0;i<n;i++){
		country[i]="";
		unique_country[i]="";
		unique_num[i]=0;
	}
	int count=0;
	while(n_save>0){
		getline(cin,line);
			for(int i=0;i<line.size();i++){
				if(line[i]==' '){
					break;
				}
				country[count]+=line[i];
			}
		count++;
		n_save--;
	} 
	cout<<country[0]<<endl;
	sort(country,country+n);
	cout<<country[0]<<endl;
	bool flag;
	for(int i=0;i<n;i++){
		flag=0;
		for(int j=0;j<=i;j++){
			if(country[i]==unique_country[j]){
				flag=1;
				unique_num[j]++;
				break;
			}
		}
		if(!flag){
			for(int j=0;j<n;j++){
				if(unique_country[j]==""){
					unique_country[j]=country[i];
					unique_num[j]=1;
					break;
				}
			}
		}
	}
	for(int i=0;i<n;i++){
		if(unique_country[i]!=""){
			cout<<unique_country[i]<<" "<<unique_num[i]<<endl;
		}
	}
} 
