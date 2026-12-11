#include <iostream>
using namespace std;
class BinarySearchTree{
private:
	struct Node{
		int data;
		Node* left;
		Node* right;
		Node(int val, Node* lft, Node* rgt): data(val), left(lft), right(rgt) {}
	};	
	Node* root;
public:
	BinarySearchTree(): root(nullptr) {}
	~BinarySearchTree() {
		destroyTree(root);
	}
	private:
	void destroyTree(Node* node) {
		if (!node) return;
			destroyTree(node->left);
			destroyTree(node->right);
			delete node;
	}
	public:
	void insert(int val) {
		root = insertNode(root, val);
	}
	private:
	Node* insertNode(Node* node, int val) {
		if (!node) {
			return new Node(val, nullptr, nullptr);
		}
		if (val < node->data) {
			node->left = insertNode(node->left, val);
		} else if (val > node->data) {
			node->right = insertNode(node->right, val);
		}
		return node;
	}
	public:
	void inOrder() {
		inOrderHelper(root);
	}
	private:
	void inOrderHelper(Node* node) {
		if (!node) return;
		inOrderHelper(node->left);
		cout << node->data << " ";
		inOrderHelper(node->right);
	}
	public:
	bool search(int val) {
		return searchNode(root, val);
	}
	private:
	bool searchNode(Node* node, int val) {
		if (!node) return false;
		if (val == node->data) return true;
		if (val < node->data) {
			return searchNode(node->left, val);
		} else {
			return searchNode(node->right, val);
		}
	}	
	public:
	void display() {
		displayHelper(root, 0);
	}
	private:
	void displayHelper(Node* node, int depth) {
		if (!node) return;
		displayHelper(node->right, depth + 1);
		for (int i = 0; i < depth; i++) cout << "  ";
		cout << node->data << endl;
		displayHelper(node->left, depth + 1);
	}	
	public:
	void remove(int val) {
		root = removeNode(root, val);
	}
	private:
	Node* removeNode(Node* node, int val) {
		if (!node) return nullptr;
		if (val < node->data) {
			node->left = removeNode(node->left, val);
		} else if (val > node->data) {
			node->right = removeNode(node->right, val);
		} else {
			if (!node->left) {
				Node* temp = node->right;
				delete node;
				return temp;
			} else if (!node->right) {
				Node* temp = node->left;
				delete node;
				return temp;
			} else {
				Node* temp = findMin(node->right);
				node->data = temp->data;
				node->right = removeNode(node->right, temp->data);
			}
		}
		return node;
	}
	private:
	Node* findMin(Node* node) {
		if(!node->left)return node;
		return findMin(node->left);
	}	
};
int main(){
	BinarySearchTree bst;
	bst.insert(5);
	bst.insert(3);
	bst.insert(7);
	bst.insert(1);
	bst.insert(4);
	
	cout << "InOrder: ";
	bst.inOrder();  // should print: 1 3 4 5 7 (sorted!)
	
	cout << "\nSearch 4: " << bst.search(4) << endl;  // 1 (true)
	cout << "Search 99: " << bst.search(99) << endl;  // 0 (false)
	
	bst.display();  // display the tree structure	
	bst.remove(5);
	cout << "\nAfter removing 5:\n";
	bst.display();  // display the tree structure after removal

}
