#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main(){
	double x[4]={},y[4]={};
	vector<double> vecx;
	vector<double> vecy;
	while(cin>>x[0]>>y[0]>>x[1]>>y[1]>>x[2]>>y[2]>>x[3]>>y[3]){
		vecx.clear();
		vecy.clear();
		double samex,samey;
		int flag=0;
		for(int i=0;i<4;i++){
			for(int j=i+1;j<4;j++){
				if(x[i]==x[j]&&y[i]==y[j]){
					samex=x[i];
					samey=y[i];
					flag=1;
					break;
				}
			}
			if(flag){
				break;
			}
		}
		for(int i=0;i<4;i++){
			if(x[i]!=samex||y[i]!=samey){
				vecx.push_back(x[i]-samex);
				vecy.push_back(y[i]-samey);
			}
		}
		double pointx=0,pointy=0;
		pointx=vecx[0]+vecx[1]+samex;
		pointy=vecy[0]+vecy[1]+samey;
		cout<<fixed<<setprecision(3)<<pointx<<" "<<setprecision(3)<<pointy<<endl;
	}
}
