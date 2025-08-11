#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <chrono> 
#include <iomanip>
using namespace std;

void writedata(int n){
	fstream out;
	out.open("input.txt",ios::out);//The file name
	out<<n<<endl;//The number of data
	for(int i=0;i<n;i++){
		out<<rand()<<endl;//Output the random data into input.txt
	}
	out.close();
}

int main(){
	srand(time(NULL));
	writedata(20);//Number if data is 20
} 
