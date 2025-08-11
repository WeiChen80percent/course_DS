//Author:ßıﬁ≥Æf B123245008
//Date: Nov.17, 2024 
//Purpose: This program is to display insertion in binary tree and traversal in binary tree
#include <iostream>
using namespace std;

//Each node in tree
class Node{
	friend class tree;
	public:
		Node(Node *A=NULL,Node *B=NULL,int d=0){
			left_child=A;
			right_child=B;
			data=d;
		}
	private:
		Node *left_child;//Node smaller 
		Node *right_child;//Node greater
		int data;//Integer
		//Constructor
};

class tree{
	private:
		//Top node in the tree
		Node *root;
		
	public:
		//Constructor
		tree(Node *r=NULL){
			root=r;
		}
		
		//Insertion of the node
		void insert(Node *ins_node){
			//When tree is empty
			if(root==NULL){
				root=ins_node;
				return;
			}
			Node *temp=root;//current 
			Node *last=NULL;//previous
			while(temp!=NULL){
				//Put the node on the left
				if(ins_node->data<temp->data){
					last=temp;
					temp=temp->left_child;
				}
				//Put the node on the right
				else if(ins_node->data>temp->data){
					last=temp;
					temp=temp->right_child;
				}
				//When input node value is the same to one of the node in the tree
				else if(ins_node->data==temp->data){
					//No childnode
					if(temp->left_child==NULL&&temp->right_child==NULL){
						//When delete node is root => don't delete root => set it to NULL
						if(temp->data==root->data){
							root=NULL;
							delete temp;
							delete ins_node;
							return;
						}
						//Otherwise => set pointers that point to the node point to NULL 
						if(last->data>temp->data){
							last->left_child=NULL;
						}
						else{
							last->right_child=NULL;
						}
						delete ins_node;//delete the insert node
						delete temp;//delete the node should br delete
						return;
					}
					//left child is not NULL, and right child is NULL
					else if(temp->left_child!=NULL&&temp->right_child==NULL){
						//If the node needs to be deleted is root
						if(temp->data==root->data){
							//Set root to the childnode that is not empty then delete the original root
							root=root->left_child;
							delete ins_node;//Delete the insert node
							delete temp;
							return;
						}
						//Set parent node link to child node
						if(last->data>temp->left_child->data){
							last->left_child=temp->left_child;
						}
						else if(last->data<temp->left_child->data){
							last->right_child=temp->left_child;
						}
						delete ins_node;//delete the insert node
						delete temp;//Delete the node between parent and child
						return;
					}
					//left child is NULL, and right child is not NULL
					else if(temp->left_child==NULL&&temp->right_child!=NULL){
						//If the node needs to be deleted is root
						if(temp->data==root->data){
							//Set root to the childnode that is not empty then delete the original root
							root=root->right_child;
							delete ins_node;//Delete the insert node
							delete temp;
							return;
						}
						//Set parent node link to child node
						if(last->data>temp->right_child->data){
							last->left_child=temp->right_child;
						} 
						else if(last->data<temp->right_child->data){
							last->right_child=temp->right_child;
						}
						delete ins_node;//Delete the insert node
						delete temp;//Delete the node between parent and child
						return;
					}
					else if(temp->left_child!=NULL&&temp->right_child!=NULL){
						Node *p=temp;
						Node *c=temp->right_child;
						//If left_child exists go to the most left
						while(c->left_child!=NULL){
							p=c;
							c=c->left_child;
						}
						//Copy the data of left most or right_child data(no left child) to temp;
						temp->data=c->data;
						//if left child exists
						if(p->left_child==c){
							p->left_child=c->right_child;
						}
						//Not exists
						else{
							p->right_child=c->right_child;
						}
						delete c;
						delete ins_node;
						return;
					}
				}
			}
			//When tree is not empty,and there's no same value node to insert node 
			if(last->data>ins_node->data){
				last->left_child=ins_node;
			}
			else{
				last->right_child=ins_node;
			}
			return;
		}
		
		//Print the value of node
		void inorder(Node *current){
			if(current==NULL){
				return;
			}
			inorder(current->left_child);
			cout<<current->data<<" ";
			inorder(current->right_child);
		}
		
		//Print left child value of each node
		void inorder_left(Node *current){
			if(current==NULL){
				return;
			}
			inorder_left(current->left_child);
			if(current->left_child!=NULL){
				cout<<current->left_child->data<<" ";
			}
			//When left child is NULL, printing out 0
			else{
				cout<<"0"<<" ";
			}
			inorder_left(current->right_child);
		}
		
		//Print right child value of each node
		void inorder_right(Node *current){
			if(current==NULL){
				return;
			}
			inorder_right(current->left_child);
			if(current->right_child!=NULL){
				cout<<current->right_child->data<<" ";
			}
			//When right child is NULL, printing out 0
			else{
				cout<<"0"<<" ";
			}
			inorder_right(current->right_child);
		}
		
		//Print out the result
		void print(){
			cout<<"node: ";
			inorder(root);//Starts from root
			cout<<endl;
			cout<<"left: ";
			inorder_left(root);
			cout<<endl;
			cout<<"right: ";
			inorder_right(root);
		}
};

int main(){
	int data;
	int count=1;
	while(cin>>data){
		//Print out endl if it is not first output
		if(count!=1){
			cout<<endl;
		}
		count++;
		tree t1;
		do{
			Node *n1=new Node(NULL,NULL,data);
			t1.insert(n1);
		}while(cin>>data&&data!=-1);
		count++;
		t1.print();
		cout<<endl;
	}
} 
