//Author:ßıﬁ≥Æf B123245008
//Date: Oct.22, 2024 
//Purpose: This program is to display the solution that a knight move in the array by chess's rule and go through each place. 
//(For array size 1*1 2*2 to 6*6)
#include <iostream>
using namespace std;

//8 directions for knight to move in i,j axis.
int dir_i[8]={-2,-1,1,2,2,1,-1,-2};
int dir_j[8]={1,2,2,1,-1,-2,-2,-1};

//To check if knight is in map and if map[i][j] has been gone through.
//i is the row, j is the column, n is the size of the row and column, map is a pointer(2D array)
bool isvalid(int i,int j,int n,int **map){
	return (i>=0&&i<n&&j>=0&&j<n&&map[i][j]==0);
}

//Bool function check if the knight find next place to go(recursive)
//y is row, x is column, n is size of the row and column, move is the number of the place that has been run through, map is a pointer(2D array)
bool knighttour(int y,int x,int n,int move,int **map){
	//If finish all the place in map return true
	if(move>n*n){
		return true;
	}
	else{
		//Two interger is the next move coordinate for two axis
		int new_i,new_j;
		//8 direction using for loop
		for(int i=0;i<8;i++){
			//Update next move coordinate
			new_i=y+dir_i[i];
			new_j=x+dir_j[i];
			//Check if is valid 
			if(isvalid(new_i,new_j,n,map)){
				//Update the map
				map[new_i][new_j]=move;
				//If the function return true means answer has been found, return to the first entry point of the recursive
				if(knighttour(new_i,new_j,n,move+1,map)){
					return true;
				}
				//If answer can not be found because of next move, updates mapmap[new_i][new_j] back to zero, and find a new next move 
				map[new_i][new_j]=0;
			}	
		}
		//All direction has been through return false
		return false;
	}
}

int main(){
		// Create a map
		for(int i=1;i<=6;i++){
			int **map=new int*[i];
			for(int j=0;j<i;j++){
				map[j]=new int[i];
			}
			//Initialize each elements to zero
			for(int j=0;j<i;j++){
				for(int k=0;k<i;k++){
					map[j][k]=0;
				}
			}
			//The (0,0) is initial position
			map[0][0]=1;
			//If answer is found, print it out
			if(i==1||knighttour(0,0,i,2,map)){
				for(int j=0;j<i;j++){
					for(int k=0;k<i;k++){
						printf("%2d ",map[j][k]);
					}
					cout<<endl;
				}	
				cout<<endl;
			}
			//No solution, print it out
			else{
				cout<<"No solution."<<endl<<endl;
			}
			//Free the memory
			for(int j=0;j<i;j++){
				delete []map[j];
			}
			delete []map;
		}
} 
