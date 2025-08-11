#include <iostream>
using namespace std;
/*
  2
3 1 4 6
  5
*/
int main(){
	int n;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		int dice[6]={3,1,4,6,2,5};//top=dice[1] 3 1 4 6 2 5  
		string direction;
		for(int i=0;i<n;i++){
			cin>>direction;
			if(direction=="north"){
				int temp=dice[1];
				dice[1]=dice[4];
				dice[4]=temp;
				temp=dice[1];
				dice[1]=dice[3];
				dice[3]=temp;
				temp=dice[1];
				dice[1]=dice[5];
				dice[5]=temp;
			}
			else if(direction=="south"){
				int temp=dice[1];
				dice[1]=dice[5];
				dice[5]=temp;
				temp=dice[1];
				dice[1]=dice[3];
				dice[3]=temp;
				temp=dice[1];
				dice[1]=dice[4];
				dice[4]=temp;
			}
			else if(direction=="west"){
				int temp=dice[0];
				dice[0]=dice[1];
				dice[1]=temp;
				temp=dice[1];
				dice[1]=dice[2];
				dice[2]=temp;
				temp=dice[2];
				dice[2]=dice[3];
				dice[3]=temp;
			}
			else if(direction=="east"){
				int temp=dice[3];
				dice[3]=dice[2];
				dice[2]=temp;
				temp=dice[2];
				dice[2]=dice[1];
				dice[1]=temp;
				temp=dice[1];
				dice[1]=dice[0];
				dice[0]=temp;
			}
		}
		cout<<dice[1]<<endl;
	}
}
