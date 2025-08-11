#include <iostream>
using namespace std;

/*
  2
3 1 4 6
  5
*/
int *swap(int a,int b,int *dice){
	int temp=dice[a];
	dice[a]=dice[b];
	dice[b]=temp;
	return dice;
}

int main(){
	int n;
	string direction;
	while(cin>>n){
		if(n==0){
			return 0;
		}
		int dice[6]={3,1,4,6,2,5};
		for(int i=0;i<n;i++){
			cin>>direction;
			if(direction=="north"){
				swap(1,4,dice);
				swap(1,3,dice);
				swap(1,5,dice);
			}
			else if(direction=="south"){
				swap(1,5,dice);
				swap(1,3,dice);
				swap(1,4,dice);
			}
			else if(direction=="west"){
				swap(0,1,dice);
				swap(1,2,dice);
				swap(2,3,dice);
			}
			else if(direction=="east"){
				swap(3,2,dice);
				swap(2,1,dice);
				swap(1,0,dice);
			}
		}
		cout<<dice[1]<<endl;
	}
}
