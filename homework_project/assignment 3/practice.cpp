#include <iostream>
using namespace std;

const int dx[]={1,2,2,1,-1,-2,-2,-1};
const int dy[]={-2,-1,1,2,2,1,-1,-2};

struct Node{
	int x,y,direction;
	Node *next;
	Node(int x,int y,int direction){
		this->x=x;
		this->y=y;
		this->direction=direction;
		next=NULL;
	}
}; 

class Stack{
	private:
		Node *top;
		
	public:
		Stack(){
			top=NULL;
		}
		
		void push(int x,int y,int direction){
			Node *newNode=new Node(x,y,direction);
			newNode->next=top;
			top=newNode;
		}
		
		void pop(){
			Node *temp;
			temp=top;
			top=top->next;
			delete temp;
		}
		
		bool isempty(){
			if(top==NULL){
				return true;
			}
			return false;
		}
		
		Node *gettop(){
			return top;
		}
};

bool check(int **map,int x,int y,int i){
	if(x<0||y<0||x>i-1||y>i-1||map[x][y]>0){
		return false;
	}
	return true;
}

int main(){
	int **map;
	for(int i=1;i<=6;i++){
		map=new int*[i];
		for(int j=0;j<i;j++){
			map[j]=new int[i];
		}
		for(int j=0;j<i;j++){
			for(int k=0;k<i;k++){
				map[j][k]=0;
			}
		}
		Stack s;
		int x,y,dir,nextx,nexty,nextdir;
		int step=1;
		map[0][0]=1;
		s.push(0,0,-1);
		while(step<i*i&&i!=1&&!s.isempty()){
			x=s.gettop()->x;
			y=s.gettop()->y;
			dir=s.gettop()->direction;
			
//			for(int j=0;j<i;j++){
//			for(int k=0;k<i;k++){
//				cout<<map[j][k]<<" ";
//			}
//			cout<<endl;
//		}
//		cout <<endl;
			
			bool move=0;
			s.pop();
			for(int j=dir+1;j<8;j++){
				nextx=x+dx[j];
				nexty=y+dy[j];
				if(check(map,nextx,nexty,i)){
					step++;
					s.push(x,y,j);
					s.push(nextx,nexty,-1);
					map[nextx][nexty]=step;
					move=1;
					break;
				}
			}
			if(!move){
				step--;
				map[x][y]=0;
				
//				if(!s.isempty()){
//					s.pop();	
//				}
			}
		}
		
		for(int j=0;j<i;j++){
			for(int k=0;k<i;k++){
				cout<<map[j][k]<<" ";
			}
			cout<<endl;
		}
		cout<<endl;
		for(int j=0;j<i;j++){
			delete map[j];
		}
		delete map;
	}
}

