//Author:ßıﬁ≥Æf B123245008
//Date: Nov.5, 2024 
//Purpose: This program is to display the addition and the multiplication of two polynomail using linked list
#include <iostream>
using namespace std;

//This class name Node represent each term in a Polynomial
class Node{
	public:
		int coe; //Integer represents coefficient
		int exp;//Integer represents exponential
		Node *next;//Link to next term
		//Constructor of the class
		Node(int c=0,int e=0,Node *n=NULL){
			coe=c;
			exp=e;
			next=n;
		}
}; 

class Poly{
	private:
		Node *first;//First term in a polynomial
		Node *last;//Last term in a polynomial
	public:
		//Constructor(empty polynomial)
		Poly(){
			first=NULL;//Point to NULL
			last=NULL;
		}
		//Destructor
		~Poly(){
			if(first==NULL){
				return;
			}
			//Delete each term in the polynomial
			Node *p=first;
			while(p!=NULL){
				Node *temp=p;
				p=p->next;
				delete temp;
			}
		}
		//Add term into a polynomail
		void addNode(int c,int e){
			if(c==0){
				return;
			}
			//If polynomial is empty, first and last point to new term
			if(first==NULL){
				Node *newNode=new Node(c,e);
				first=newNode;
				last=first;
				return;
			}
			//When exponential of new term is greater than first term of the polynomial, insert it to the head of the polynomial
			else{
				if(e>first->exp){
					Node *newNode=new Node(c,e);
					newNode->next=first;
					first=newNode;
					return; 
				}
				//Use while loop to go through the whole polynomial
				Node *p=first;
				while(p!=NULL){
					//If new term's exponential is the same to one of the term in the polynomial, then add the coefficient in directly
					if(e==p->exp){
						p->coe+=c;
						return;
					}
					//If the term is smaller than previous one and greater than next one, insert this new term between them. 
					else if(e>p->exp){
						Node *newNode=new Node(p->coe,p->exp,p->next);
						p->coe=c;
						p->exp=e;
						p->next=newNode;
						return;
					}	
					//None of above, go to check the next term until the end of the polynomail
					else{
						p=p->next;
					}
				}
				//If smaller than all terms in the polynomail, insert it to the tail of the polynomial.
				Node *newNode=new Node(c,e);
				last->next=newNode;
				last=newNode;
			}
		}
		//If there are some terms have 0 as coefficient, then delete the term.
		Poly delzero(){
			Node *c=first,*p=NULL;
			while(c!=NULL){
				if(c->coe==0){
					Node *temp=c;
					c=c->next;
					p->next=c;
					delete temp;
				}
				else{
					p=c;
					c=c->next;
				}
			}
			return *this;
		}
		//Add two polynomail together
		Poly operator+(Poly &other){
			Poly temp;
			Node *p=first,*q=other.first;
			//Both polynomial are empty => return empty polynomial directly
			if(p==NULL&&q==NULL){
				return temp;
			}	
			//Both polynomail are not empty => while loop go through all terms in both polynomials
			while(p!=NULL&&q!=NULL){
				//If term in p has greater exponential, insert the term in polynomail temp 
				if(p->exp>q->exp){
					temp.addNode(p->coe,p->exp);
					p=p->next;
				}
				//If term in q has greater exponential, insert the term in polynomail temp 
				else if(q->exp>p->exp){
					temp.addNode(q->coe,q->exp);
					q=q->next;
				}
				//If terms in both have same exponential, insert into the polynomial with the same exponential and add two coefficients together 
				else{
					temp.addNode(q->coe+p->coe,p->exp);
					p=p->next;
					q=q->next;
				}
			}
			//If q is empty p is not
			while(q==NULL&&p!=NULL){
				temp.addNode(p->coe,p->exp);
				p=p->next;
			}
			//If p is empty q is not
			while(p==NULL&&q!=NULL){
				temp.addNode(q->coe,q->exp);
				q=q->next;
			}
			return temp;
		}
		//Multiply two polynomails together
		Poly operator*(Poly &other){
			Poly temp;
			Node *p=first,*q=other.first;
			while(p!=NULL){
				q=other.first;
				//Add the term with coe*coe exp+exp to the polynomial temp
				while(q!=NULL){
					temp.addNode(p->coe*q->coe,p->exp+q->exp);
					q=q->next;
				}
				p=p->next;
			}
			return temp;
		}
		//Output the result
		friend ostream &operator<<(ostream &os,const Poly &other){
			Node *p=other.first;
			if(p==NULL){
				os<<"0"<<" "<<"0"<<endl;
			}
			while(p!=NULL){
					os<<p->coe<<" "<<p->exp<<endl;	
				p=p->next;
			}		
			return os;
		}
};

int main(){
	int count=0;
	int P,Q;
	do{
		Poly A,B,C,D;
		//Input first polynomail
		cin>>P;	
		for(int i=0;i<P;i++){
			int c,e;
			cin>>c>>e;
			A.addNode(c,e);
		}
		//Input second polynomial
		cin>>Q;
		for(int i=0;i<Q;i++){
			int c,e;
			cin>>c>>e;
			B.addNode(c,e);
		}
		if(P!=0||Q!=0){
			cout<<endl<<"Case"<<++count<<":"<<endl;
			//Addition
			cout<<"ADD"<<endl;
			C=A+B;
			C.delzero();
			cout<<C;
			//Multiplication
			cout<<"MULTIPLY"<<endl;
			D=A*B;
			D.delzero();
			cout<<D<<endl<<endl;	
		}
	}while(P!=0||Q!=0);
}
