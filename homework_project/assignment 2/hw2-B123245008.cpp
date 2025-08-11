//Author:ßıﬁ≥Æf B123245008
//Date: Sept.20, 2024 
//Purpose: This program is used for displaying set operation between two sets including union, intersection, difference e.t.c. 
#include <iostream>
using namespace std;

//Declare a class name TSet ( Line 8 )
class TSet{
	private:
//Declare a bool array of size of 256 to save the ascii of the character that exist in string. ( Line 11 )
		bool table[256];
	public:
//defalt constructor => no parameter (Line 14 to 19)
		TSet(){
//Utilizing a for loop to initialize the array, for each element is 0. ( Line 16 to 18 )
			for(int i=0;i<256;i++){
				table[i]=0;
			}
		}
//Copy constructor => parameter is the object that we want to copy from. ( Line 21 to 26 )
		TSet(TSet &other){
//Utilizing a for loop to initialize the array, for each element is copied from the parameter object's array. ( Line 23 to 25 )
			for(int i=0;i<256;i++){
				table[i]=other.table[i];
			}
		}
//Friend function istream is to convert the inputing string to array table in objects. ( Line 30 to 47 )
//The first parameter in this friend function is standard input stream which allow function to read data from input stream ( Line 30 )
//The second parameter is an object, using & to avoid copying same object. ( Line 30 )
		friend istream &operator>>(istream &is,TSet &t){
//Declaration of string a which will be saving string and convert into array table later on. ( Line 32 )
			string a;
//Integer n is a counter ( Line 34 )
			int n=0;
//Input string value into a ( Line 36 )
			getline(is,a);
//Utilizing a while loop to convert the each element in string into bool array table ( Line 38 to 45 ) 
			while(n<a.size()){
//If the character exist in string, the element table[ascii] is set 1. ( Line 40 )
				t.table[a[n]]=1;
//Counter n plus one after each operation. ( Line 42 ) 
				n++;
			}
//The function returns the input stream (istream &is) , allowing for consecutive input operation. ( Line 46 )
//( e.g. cin>>a>>b ) The input operation is consecutive as showed example. ( Line 46 )
			return is;
		}
//This friend function is for printing out the result. ( Line 51 to 59 )
//The first parameter ostream &os is output ( Line 51 )
////The second parameter is an object, using & to avoid copying same object. ( Line 51 )
		friend ostream &operator<<(ostream &os,const TSet &t){
//Using for loop to check the table array, since the size is 256, the loop has to operate 256 times;
			for(int i=0;i<256;i++){
//Using condition to check if table equals to 1. If the value equals to one that means the character(ascii) exist in set ( Line 55 )
				if(t.table[i]==1){
//Print the character ( Line 57 )
					os<<(char)i;
				}
			}
//The function returns the output stream (ostream &os) , allowing for consecutive output operation. ( Line 46 )
//( e.g. cout<<a<<b ) The output operation is consecutive as showed example. ( Line 46 )
			return os;
		}
//Operator overloading ( = ) ( Line  66 to 76 )
//The parameter is a TSet object. Return value is also a TSet.  ( Line 66 )
		const TSet &operator=(const TSet &other){
//Using condition to check if current object and parameter object are the same one ( Line 68 )
			if(this!=&other){
//Using for loop to copy the value of the parameter objest's table to current object's table ( Line 70 to 72 )
				for(int i=0;i<256;i++){
					this->table[i]=other.table[i];
				}
			}
//Return current object. ( Line 75 )
			return *this;
		}
//Operator overloading ( + )( union ) ( Line 79 to 92 )
//The parameter is a TSet object. Return value is also a TSet.  ( Line 79 )		
		const TSet operator+(const TSet &other){
//Declare a temp TSet object. ( Line 81 )	
		TSet tmp;
//Using for loop to do 256 times. ( Line 83 )
			for(int i=0;i<256;i++){
// Using condition to check if one of the TSet table[i] value is 1, since '+' is union. ( Line 85 ) 
				if(table[i]||other.table[i]){
//Using new table to save the result ( Line 87 )
					tmp.table[i]=1;
				}
			}
//Return the temp object ( Line 91 ) 
			return tmp;
		}
//Operator overloading ( * )( intersection ) ( Line 95 to 108 )
//The parameter is a TSet object. Return value is also a TSet.  ( Line 95 )		
		const TSet operator*(const TSet &other){
//Declare a temp TSet object. ( Line 97 )
			TSet tmp;
//Using for loop to do 256 times. ( Line 99 )
			for(int i=0;i<256;i++){
//Using condition to check if both of the TSet table[i] value is 1, since '+' is intersection. ( Line 101 )
				if(table[i]&&other.table[i]){
//Using new table to save the result ( Line 103 )
					tmp.table[i]=1;
				}
			}
//Return the temp object ( Line 107 ) 
			return tmp;
		}
//Operator overloading ( - )( difference ) ( Line 111 to 122 )
//The parameter is a TSet object. Return value is also a TSet.  ( Line 111 )		
		const TSet operator-(const TSet &other){
//Declare a temp TSet object. ( Line 113 )			
			TSet tmp;
//Using for loop to do 256 times. ( Line 115 )			
			for(int i=0;i<256;i++){
//Difference is a union b minus b
//the first condition is to check if one of the TSet table[i] value is 1 ( union )( Line 118 )
				if(table[i]||other.table[i]){
//Using new table to save the result ( Line 120 )
					tmp.table[i]=1;
				}
			}
//Using for loop to do 256 times. ( Line 124 )			
			for(int i=0;i<256;i++){
//If the character in table b exist, setting table b[i] value to 0. ( minus )( Line 126 to 128 )
				if(other.table[i]){
					tmp.table[i]=0;
				}
			}
//Return the temp object ( Line 131 ) 
			return tmp;
		}
//Using friend function to chack if A contains B ( Line 135 to 146) 
//The first and second are two diffetrent TSet objects that we want to compare. ( Line 135 )
		friend bool contain(const TSet &A,const TSet &B){
//Using for loop to do 256 times. ( Line 115 )		
			for(int i=0;i<256;i++){
//Using condition to check if there's any charcter in B and not in A ( Line 139 )
				if(B.table[i]==1&&A.table[i]==0){
//If condition is true that means A does not contain B. Return false ( Line 141 )
					return false;
				}
			}
//If condition is false that means A contains B. Return true ( Line 145 )
			return true;
		}
//Using friend function to check if character c is in TSet object ( Line 149 to 156 )
//The first parameter is a TSet object, second parameter is a character ( Line 149 )
		friend bool in(const TSet &t,const char c){
			if(t.table[c]){
//If c is in the array return true. ( Line 152 )
				return true;
			}
//If c is not in the array return true. ( Line 155 )
			return false;
		}
};                    

int main(){
//Declare a integer n to represent how many sets of data input ( Line 161 )
	int n;
	cin>>n;
//Declare a interger count as a counter ( Line 164 )
	int count=0;
	while(count<n){
//Declare three different data input ( Line 167 to 168 )  
		TSet a,b;
		char x;
//After each operation count plus 1 ( Line 170 )
		count++;
//Clear the buffer ( \n from line 162 )
		cin.ignore();
		cin>>a>>b>>x;
		cout<<"Test Case "<<count<<":"<<endl;
		cout<<"A: "<<"{"<<a<<"}"<<endl;
		cout<<"B: "<<"{"<<b<<"}"<<endl;
		TSet c,d,e;
		c=a+b;
		cout<<"A+B: "<<"{"<<c<<"}"<<endl; 
		d=a*b;
		cout<<"A*B: "<<"{"<<d<<"}"<<endl; 
		e=a-b;
		cout<<"A-B: "<<"{"<<e<<"}"<<endl; 
		e=b-a;
		cout<<"B-A: "<<"{"<<e<<"}"<<endl; 
		if(contain(a,b)){
			cout<<"A contains B"<<endl;
		}
		else{
			cout<<"A does not contain B"<<endl;
		}
		if(contain(b,a)){
			cout<<"B contains A"<<endl;
		}
		else{
			cout<<"B does not contain A"<<endl;
		}
		if(in(a,x)){
			cout<<"'"<<x<<"'"<<" is in A"<<endl;
		}
		else{
			cout<<"'"<<x<<"'"<<" is not in A"<<endl;
		}
		if(in(b,x)){
			cout<<"'"<<x<<"'"<<" is in B"<<endl;
		}
		else{
			cout<<"'"<<x<<"'"<<" is not in B"<<endl;
		}
		cout<<endl;
	}
}            
