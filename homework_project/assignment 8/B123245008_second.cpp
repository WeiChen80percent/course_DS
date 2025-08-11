//Author:ßıﬁ≥Æf B123245008
//Date: Dec.16, 2024 
//Purpose: Compress and Decompress

#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <bitset>
#include <string>

using namespace std;
struct Node{
	int freq;
	char ch;
	Node *left;
	Node *right;
	
	Node(char c='\0',int f=0,Node *l=NULL,Node * r=NULL){
		ch=c;
		freq=f;
		left=l;
		right=r;
	}
};

void insertion_sort(vector<Node*> &vec){
	for(int i=1;i<vec.size();i++){
		Node *temp=vec[i];
		int j=i-1;
		while((j>=0)&&((temp->freq<vec[j]->freq)||(temp->freq==vec[j]->freq&&temp->ch<vec[j]->ch))){
			vec[j+1]=vec[j];
			j--;
		}
		vec[j+1]=temp;
	}
}

void Create_Table(Node *root,string dir,map<char,string> &table){
	if(root->left==NULL&&root->right==NULL){
		table[root->ch]=dir;
		return;
	}
	Create_Table(root->left,dir+"0",table);
	Create_Table(root->right,dir+"1",table);
}

void CompressFile(string filename,string outfilename){
	fstream file,outfile;
	file.open(filename,ios::in | ios::binary);
	map<char,int> FreqTable;
	char c;
	long long int uncompressedSize=0; 
	while(file.get(c)){
		uncompressedSize++;
		FreqTable[c]++;
	}
	uncompressedSize*=8;
	file.close();
	vector<Node *> vec;
	for(auto it:FreqTable){
		Node *node=new Node(it.first,it.second);
		vec.push_back(node);
	} 
	
	while(vec.size()!=1){
		insertion_sort(vec);
		Node *temp=new Node((vec[0]->ch<vec[1]->ch?vec[0]->ch:vec[1]->ch),vec[0]->freq+vec[1]->freq);
		if(vec[0]->ch<vec[1]->ch){
			temp->left=vec[0];
			temp->right=vec[1];
		}
		else{
			temp->left=vec[1];
			temp->right=vec[0];
		}
		vec.erase(vec.begin());
		vec.erase(vec.begin());
		vec.push_back(temp);
	}
	map<char,string> table;
	Create_Table(vec[0],"",table);
	for(auto it:table){
		cout<<it.second<<" "<<it.first<<endl;
	}
	
	file.open(filename,ios::in | ios::binary);
	outfile.open(outfilename,ios::out | ios::binary);
	
	string encoded="";
	while(file.get(c)){
		encoded += table[c];
	}
	//cout<<encoded.size()<<endl;
	//------------------
	unsigned char buffer;
	int bitCount=0;
	long long int compressedSize=encoded.size();
	double compressionRatio = (double)uncompressedSize / (double)compressedSize;
	
	
	outfile<<table.size()<<endl;
	for(auto it:table){
		outfile<<it.first<<it.second<<endl;
	}
	outfile<<uncompressedSize<<endl; 
	outfile<<compressedSize<<endl;
	outfile<<compressionRatio<<endl;
	cout<<"uncompressedSize"<<uncompressedSize<<endl; 
	cout<<"compressedSize"<<compressedSize<<endl;
	cout<<"compressionRatio"<<compressionRatio<<endl;
	//outfile<<encoded<<endl;
	for(int i=0;i<encoded.size();i++){
		char bit=encoded[i];
		buffer=(buffer<<1) | (bit-'0');
		bitCount++;
		if(bitCount==8){
			outfile.put(buffer);
			bitCount=0;
			buffer=0;
		}
	}
	if(bitCount>0){
		buffer=buffer<<(8-bitCount);
		outfile.put(buffer);
		bitCount=0;
		buffer=0;
	}
	
	file.close();
	outfile.close();
}

void DecompressFile(string filename,string outfilename){
	fstream file,outfile;
	file.open(filename,ios::in | ios::binary);
	outfile.open(outfilename,ios::out | ios::binary);
	int tableSize;
	string buffer;
	file>>tableSize;
	getline(file,buffer);
	map<string,char> table;
	for(int i=0;i<tableSize;i++){
		char ch;
		string binaryCode;
		file.get(ch);
		getline(file,binaryCode);
		table[binaryCode]=ch;
	} 
	
	int uncompressedBits;
	file>>uncompressedBits;
	int compressedBits;
	file>>compressedBits;
	double compressRatio;
	file>>compressRatio;
	char chCode;
	
	getline(file,buffer);
	string temp;
	string encoded;
	int count_compressedBits=0;
	while(file.get(chCode)){
		for(int i=7;i>=0;i--){
			if(count_compressedBits==compressedBits){
				break;
			}
			encoded+=(char)(((chCode>>i)&1)^'0');
			count_compressedBits++;
			if(table.find(encoded)!=table.end()){
				outfile.put(table[encoded]);
				encoded.clear();
			}		
		}
		
	}
	file.close();
	outfile.close();
}

int main(int argc, char* argv[]){
	if(argv[1][1]=='c'){
		CompressFile(argv[3],argv[5]);
	}
	else if(argv[1][1]=='u'){
		DecompressFile(argv[3],argv[5]);
	}
	else{
		cout<<"stupid!"<<endl;	
	}
}


 
