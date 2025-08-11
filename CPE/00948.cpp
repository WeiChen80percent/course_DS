#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
	int n;
	vector<int> fib;
	vector<int> binary;
	cin>>n;
	int input;
	fib.push_back(1);
	fib.push_back(2);
	int index=2;
	while(fib.back()<100000000){
		fib.push_back(fib[index-1]+fib[index-2]);
		index++;
	}
	while(n>0){
		binary.clear();
		int count=0;
		cin>>input;
		int input_save=input;// use in output
		while(input!=0){
			count=0;
			while(input>=fib[count]){
				count++;
			}
			input=input-fib[count-1];
			binary.push_back(count-1); 
		}
		count=binary[0];
		cout<<input_save<<" = ";
		int i=0;
		while(count>=0){
			if(i<binary.size()&&count==binary[i]){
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
