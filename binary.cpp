#include <iostream>
using namespace std;
class BinaryTree{
private:
	struct Node{
		int data;
		Node* left;
		Node* right;
		Node(int val, Node* lft, Node* rgt): data(val), left(lft), right(rgt){}
	};
	Node* root;
public:
	BinaryTree(): root(nullptr){}
	~BinaryTree(){
		deleteHelper(root);
	}
private:
		void deleteHelper(Node* node){
			if(!node){return;}
			deleteHelper(node->left);
			deleteHelper(node->right);
			delete node;
		}
public:
	void insert(int val){
		root = insertHelper(root, val);
	}
private:
	Node* insertHelper(Node* node, int val){
		if(!node){
			return new Node(val, nullptr, nullptr);
		}
		if(!node->left){
			node->left = insertHelper(node->left, val);
		}else{
			node->right = insertHelper(node->right, val);
		}
		return node;
	}
public:
	void display(){
		displayHelper(root, 0);
	}
private:
	void displayHelper(Node* node, int depth){
		if(!node) return;
		displayHelper(node->right, depth + 1);
		for(int i = 0; i < depth; i++) cout << "  ";
		cout << node->data << endl;
		displayHelper(node->left, depth + 1);
	}
};
int main(){
	BinaryTree tree;
	tree.insert(1);
	tree.insert(2);
	tree.insert(3);
	tree.insert(4);
	tree.display();
	return 0;
}
