#include <iostream>
using namespace std;

int main(){
	int n;
	string notelist;
	cin>>n;
	cin.ignore();
	while(n--){
		getline(cin,notelist);
		//歌曲可能為空 
		if(notelist==""){
			for(int i=0;i<10;i++){
				cout<<"0";
				if(i!=9){
					cout<<" ";
				}
			}
			if(n!=0){
				cout<<endl;
			}
			continue;
		}
		string finger_note[14]={"c0111001111","d0111001110","e0111001100","f0111001000","g0111000000","a0110000000","b0100000000","C0010000000","D1111001110","E1111001100","F1111001000","G1111000000","A1110000000","B1100000000"};
		string current_finger="z0000000000";
		int count[11]={};
		for(int i=0;i<notelist.size();i++){
			for(int j=0;j<14;j++){
				if(notelist[i]!=finger_note[j][0]){
					continue;
				}
				else{
					if(current_finger==finger_note[j]){
						break;
					}
					else{
						for(int k=1;k<=10;k++){
							if(current_finger[k]=='0'&&finger_note[j][k]=='1'){
								count[k]++;
							}
						}
						current_finger=finger_note[j];
					}
				}
			}
		}
		for(int i=1;i<=10;i++){
			cout<<count[i];
			if(i!=10){
				cout<<" ";	
			}
		}
		if(n!=0){
			cout<<endl;
		}
	}
}
