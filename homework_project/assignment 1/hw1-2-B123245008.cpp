//Author:ßıﬁ≥Æf B123245008
//Date: Sept.14, 2024 
//Purpose: Print out the series of the factorial of the input number.
//( e.g Input number 5, printing the factorial of each integer from 1 to 5.)
#include <iostream>
using namespace std;

//A function without any returm value name fac. ( Line 11 )
//The parameter in this fuction is the factorial series from 1 to the input parameter. ( Line 11 )
//(e.g. Input n=5, and then the program should print out the value of 1!,2!,3! to 5!) ( Line 11 ) 
void fac(int n){
//Initialize an integer array with size of 1000*4 bytes . ( Line 13 )
	int num[1000]={};
//Set the first number in array 1. ( Line 15 )
	num[0]=1;
//Integer big_digit is to record highest digit of the factorial value.( Line 17 )
	int big_digit;
//Since input n=0 is the terminal condition of the program, input n=0 will not enter the loop. ( Line 20 )
//If enter an integer other then 0(n!=0), the loop will be utilized ( 1 to n ) (Line 20) 
	for(int i=1;i<=n;i++){
//Since the size of the array is 1000 bytes, the program have to make sure all the digits times i( 1 to n ), using loop ( Line 22 to 24 )
		for(int j=0;j<1000;j++){
				num[j]*=i;
		}
//Initialize integer big_digit to 0 ( Line 26 )
		big_digit=0;
//Use loop to check the array from num[0] to num[999]. ( Line 28 )
		for(int j=0;j<1000;j++){
//The conditional on line 30 is to check if spqcific digit is greater than 10 which means that digit has to carry to the next digit.
			if(num[j]>10){
//Determine the number that should be carry to next digit. ( Line 32 )
				num[j+1]+=num[j]/10;
//The number left after carry the number. ( Line 33 )
				num[j]%=10;
			}
//This conditional is to check where the highest digit is. ( Line 37 )
			if(num[j]!=0){
//When the digit is not 0, change the highest to that digit ( Line 39 ) 
				big_digit=j;
			}
		}
//Output the value 
		cout<<i<<"!=";
//Since the smallest digit is num[0], the program has to print reversely from the highest to lowest digit. ( Line 45 to 47 )
		for(int j=big_digit;j>=0;j--){
			cout<<num[j];
		}
//Print new line after each factorial. ( Line 49 ) 
		cout<<endl;
	}
}

int main(){
	int n=0;
	do{
//Input integer n. ( line 58 )
		cin>>n;
//Enter the function with the integer n as the parameter. ( Line 60 )
		fac(n);
		cout<<endl;	
//Loop terminal condition is when n equals 0 ( Line 63 )
	}while(n!=0);
} 
