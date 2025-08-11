#include <iostream>
using namespace std;

void hanoi(int n,char A,char B,char C){
	if(n==1){
		cout<<"Move disk 1 from "<<A<<" to "<<C<<endl;
		return ;
	}
	else{
		hanoi(n-1,A,C,B);//n-1個diskA到B 
		cout<<"Move disk "<<n<<" from "<<A<<" to "<<C<<endl;
		hanoi(n-1,B,A,C);//n-1個diskB到C 
	}
} 

int main(){
	char A='A',B='B',C='C';
	hanoi(2,A,B,C);
}
