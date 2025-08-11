#include <iostream>
#include <vector>
using namespace std;
int main(){
	vector<int> fib;
	fib.push_back(1);
	fib.push_back(2);
	int index=2;
	while(fib[index-1]<100000000){
		fib.push_back(fib[index-1]+fib[index-2]);
		index++;
	}
	int n;
	cin>>n;
	int num;
	int num_save;
	int *ans=new int[fib.size()-1];
	while(n--){
		cin>>num;
		for(int i=0;i<fib.size()-1;i++){
			ans[i]=0;
		}
		num_save=num;
		int max=0;
		for(int i=0;i<fib.size();i++){
			if(fib[i]>num){
				num-=fib[i-1];
				ans[i-1]=1;
				if(max<i-1){
					max=i-1;
				}
				i=0;
			}
			//cout<<max<<" "<<num<<" "<<endl;
			if(num==0){
				break;
			}
		}
		cout<<num_save<<" = ";
		for(int i=max;i>=0;i--){
			cout<<ans[i];
		}
		cout<<" (fib)"<<endl;
	}
}
