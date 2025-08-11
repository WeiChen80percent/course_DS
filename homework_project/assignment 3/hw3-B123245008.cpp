//Author:ßıﬁ≥Æf B123245008
//Date: Sept.26, 2024 
//Purpose: This program is to display the solution that a knight move in the array by chess's rule and go through each place. 
//(For array size 1*1 2*2 to 6*6)
#include <iostream>
using namespace std;

const int dx[]={1,2,2,1,-1,-2,-2,-1}; //Initialize an global constant array to save x displacement in 8 directions.
const int dy[]={-2,-1,1,2,2,1,-1,-2}; //Initialize an global constant array to save x displacement in 8 directions.

//Define a struct name Node to be plate in stack
struct Node{
	//x and y are coordinate in array and dir is the direction of knight to move. 
	//( 8 possibilities of integer 0~7 and exchange it into coordinate by previous arrays at the top. )
	int x,y,dir;
	Node *next;//A pointer next point back to the previous top ( The one below top plate if exist. )
	//default constructor with parameter x,y ( x,y coordinate ) and dir ( direction that the knight gonna move.)
	Node(int x,int y,int dir){
		this->x=x;//Initialize x parameter in a Node
		this->y=y;//Initialize y parameter in a Node
		this->dir=dir;//Initialize dir parameter in a Node
		next=NULL;//When initialize a Node, the pointer next point to the NULL first and then point it to the plate on top.
	}
};
//Define an object name Stack
class Stack{
	private:
		//Declare a Node pointer name top as the top plate.
		Node *top;
	public:
		//Default constructor 
		Stack(){
			top=NULL;//Set top point to NULL
		}
		//Define a boolean function to check if Stack is empty 
		bool isempty(){
			if(top==NULL){
				return true;//When top does not point to any Node that means there's no plate in array. Since it's empty, return true.
			}
			//When top does point to a Node that means there's at least ont plate in array. Since it's not empty, return false.
			return false;
		}
		//Define a function to get Node ( top plate ) in the stack.
		Node *gettop(){
			return top;
		}
		//Define a function to push a plate into the stack.
		//The parameter are x,y coordinates and the direction of the Node
		void push(int x,int y,int dir){
			//Create a new Node with the parameters as the plate that is gonna be pushed into the stack.
			Node *newNode=new Node(x,y,dir);
			//Point the new Node back to top ( last plate if exist. )
			newNode->next=top;
			//The top is updated to be new Node that has beed pushed in. 
			top=newNode;
		}
		//Define a function to pop out a plate into the stack.
		void pop(){
			Node *temp;//Declare a Node temp pointer to memorize the address of the top.
			temp=top;
			top=top->next;//Top point to the plate below.
			delete temp;//Delete the Node temp. ( top plate )
		}
};
//Define a boolean function to check if the knight can move to the coordinate(x,y).
//First parameter is the map where the knight gonna move in. 
//Second and third parameters are coordinates. 
//The last one is the size of the row and the column of the array.
bool check(int **map,int x,int y,int i){
	//check if the (x,y) is in the map and also to check if the map[x][y] has been through by the knight.
	if(x<0||y<0||x>i-1||y>i-1||map[x][y]>0){
		return false;//Return false if the knight cannot go there.
	}
	return true;//Return true otherwise.
}

int main(){
	int **map;
	//Use for loop to create map for each size ( i*i, 1<i<6)
	for(int i=1;i<=6;i++){
		map=new int*[i];//Create a new memory space as an array saving pointer in it.
		for(int j=0;j<i;j++){
			map[j]=new int[i];//Create a new memory space as an array for each pointer elements. ( 2D array )
		}
		for(int j=0;j<i;j++){
			for(int k=0;k<i;k++){
				map[j][k]=0;//Initialize each element in the array to 0.
			}
		}
		
		Stack s;// Create a stack name s.
		s.push(0,0,-1);//Push in one plate as the initial plate  
		map[0][0]=1;//The knight start at (1,1), and I set it (0,0)
		//Parameter for each, (x,y) is original coordinate, (nextx,nexty) is the next coordinate after moving. 
		//dir is the direction, step are the times knight moved. 
		int x,y,dir,nextx,nexty,step=1;
		while(step<i*i&&!s.isempty()){
			bool move=false;//boolean move is to check if the knight has moved.
			x=s.gettop()->x;//Assign the coordinate that the knight at to x.
			y=s.gettop()->y;//Assign the coordinate that the knight at to y.
			dir=s.gettop()->dir;//Assign the direction that the knight gonna move to dir.
			s.pop();//Pop out the plate and find the direction the knight gonna move in the loop below.
			for(int j=dir+1;j<8;j++){
				nextx=x+dx[j];//x plus x dispacement
				nexty=y+dy[j];//y plus y dispacement
				//Use condition to check if the move is in the range of map.
				if(check(map,nextx,nexty,i)){
					step++;//Step plus one after each move.
					s.push(x,y,j);//Push in the original plate with the direction for next move.
					s.push(nextx,nexty,-1);//Push in new plate with next coordinate and without the move after next move.
					map[nextx][nexty]=step;//Put the integer step in the array. ( The place that the knight at )
					move=true;//true represent move found.
					break;//break the for loop after the next move is found.
				}
			}
			//Use condition. If move is not found, trace back step minus 1, and set the map[x][y] back to 0.
			if(!move){
				step--;
				map[x][y]=0;
			}
		}
		if(s.isempty()){
			cout<<"no solution."<<endl;//If cannot find any solution, printing out "No solution".
		}else{
			//If solution is found, printing out the map.
			for(int j=0;j<i;j++){
				for(int k=0;k<i;k++){
					if(map[j][k]<10){
						cout<<" ";
					}
					cout<<map[j][k]<<" ";
				}
				cout<<endl;
			}
		}
		cout<<endl;
		//Delete the map, freeing the memory space.
		for(int j=0;j<i;j++){
			delete map[j];
		}
		delete map;
	}
}
