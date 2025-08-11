#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n;
	vector<int> fib;
	vector<int> fib_index;
	fib.push_back(1);
	fib.push_back(2);
	int index=2;
	int count;
	int input;
	while(fib.back()<100000000){
		fib.push_back(fib[index-1]+fib[index-2]);
		index++;
	}
	cin>>n;
	while(n>0){
		fib_index.clear();
		cin>>input;
		int input_save=input;
		while(input!=0){
			count=0;
			while(input>=fib[count]){
				count++;
			}
			input-=fib[count-1];
			fib_index.push_back(count-1);
		}
		int i=0;
		count=fib_index[0];
		cout<<input_save<<" = ";
		while(count>=0){
			if(count==fib_index[i]&&i<fib_index.size()){
				cout<<"1";
				count--;
				i++;
			}
			else{
				cout<<"0";
				count--;
			}
		}
		cout<<" (fib)"<<endl;
		n--;
	}
}
