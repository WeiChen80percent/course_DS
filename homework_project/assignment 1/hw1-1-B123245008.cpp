//Author:ßıﬁ≥Æf B123245008
//Date: Sept.13, 2024 
//Purpose: This program is used for printing the magic squares. 
//( Including 1*1, 3*3, 5*5, 7*7, and 9*9 )
//Import function library <iostream>. ( Line 6 )
#include <iostream>
using namespace std;

//Declare a function name magic without any return value. ( Line 14 )
//The first parameter in the function is a double pointer. ( Create memory space for a two dimension array )( Line 12 )
//The second parameter in the function is an integer, and used it for pointing out the size of the square ( Memory space )( Line 12 )
void magic(int **a,int n){
//From the first requirement of the question,  code line 16 is to put number 1 at the middle of first row of array.
	a[0][n/2]=1;
//Integer parameter k is the number we want to put into the square. ( Line 18 )
//Integer parameter l and m is used for saving the coordinate of the square that we should put in the number.( Line 18 )
//Integer parameter flag is used as the termination condition of the loops.( Line 18 )
	int k=2,l,m,flag;
//When the integer k haven't reached the maximum integer in the square, the loop should continue.( Line 21 )
//E.g. when integer n is 5, the maximum integer in the square would be 5*5=25.( Line 21 )
	while(k<=n*n){
//Set the termination condition flag 0.( Line 23 )
		flag=0;
//Use two loops to check where in the array I should put in the number.( Line 25,26 )
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
//The conditional line 28 is to find the coordinate of the last number the program put in.
				if(a[i][j]==k-1){
//If i equals to 0, it means the top of this coordinate does not exist. ( line 31 )
//However, the square is circular, so the program set l(i) coordinate of the array n-1. ( line 32 )
					if(i==0){
						l=n-1;
					}
//If i does not equal to 0, it means the top of this coordinate does exist. ( line 36 )
//Set l(i) coordinate of the array i-1. ( line 37 )
					else{
						l=i-1;
					}
//If j equals to 0, it means the left of this coordinate does not exist. ( line 41 )
//However, the square is circular, so the program set m(j) coordinate of the array n-1. ( line 42 )
					if(j==0){
						m=n-1;
					}
//If j does not equal to 0, it means the left of this coordinate does exist. ( line 46 )
//Set m(j) coordinate of the array i-1. ( line 47 )
					else{
						m=j-1;
					}
//When a[l][m] haven't been put in an integer, then a[l][m] put in integer k.( Line 50,51 )
					if(a[l][m]==0){
						a[l][m]=k;
					}
//When a[l][m] has an integer already doing follow up program. ( Line 54 )
					else{
//The square is circular. If i equals to n-1, it means the coordinate down below is not exist. Set a[0][j] integer k.( Line 56,57 )
						if(i==n-1){
							a[0][j]=k;
						}
						else{
//Set a[i+1][j] integer k. ( Line 60 )
							a[i+1][j]=k;
						}
					}
//After put in the number set termination condition flag 1.( Line 65 )
					flag=1;
//Terminate the loop. ( Line 67 )
					break;
				} 
			}
			if(flag==1){
//Terminate the loop. (Line 72 )
				break;
			}
		}
// Add 1 to integer k. ( Next integer e.g. current integer is 5, next integer will be 6 ) ( Line 76 )
		k++;
	}
//Use nested loop to print out the 2D array.( Line 79 to 88 ) 
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(a[i][j]<10){
				cout<<" ";
			}	
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<endl;
}

int main(){
//Point double pointer a to NULL. ( Line 93 )
	int **a=NULL;
//Print out the first square. ( Line 95 )
	cout<<" 1"<<endl<<endl;
//Create arrays for different sizes, using nested loop, and then delete them after using them. ( Line 97 to 114) 
	for(int i=3;i<=9;i+=2){
		a=new int*[i];
		for(int j=0;j<i;j++){
			a[j]=new int[i];
		}
//Initialize the array ( Line 103 to 107)
		for(int j=0;j<i;j++){
			for(int k=0;k<i;k++){
				a[j][k]=0;
			}
		}
		magic(a,i);
		for(int j=0;j<i;j++){
			delete a[j];
		}
		delete a;
	}
} 
