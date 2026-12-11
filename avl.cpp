#include <iostream>
using namespace std;    
class AVLTree{
private:
    struct Node{
        int data;
        Node* left;
        Node* right;
        int height;
        Node(int val, Node* lft, Node* rgt): data(val), left(lft), right(rgt), height(1) {}
    };  
    Node* root;
public:
    AVLTree(): root(nullptr) {}     
    ~AVLTree() {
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
        } else {
            return node; // Duplicate values are not allowed
        }
        node->height = 1 + max(getHeight(node->left), getHeight(node->right));
        int balance = getBalance(node);
        if (balance > 1 && val < node->left->data) {
            return rightRotate(node);
        }
        if (balance < -1 && val > node->right->data) {
            return leftRotate(node);
        }
        if (balance > 1 && val > node->left->data) {
            node->left = leftRotate(node->left);
            return rightRotate(node);
        }
        if (balance < -1 && val < node->right->data) {
            node->right = rightRotate(node->right);
            return leftRotate(node);
        }
        return node;
    }   
    private:
    int getHeight(Node* node) {
        if (!node) return 0;
        return node->height;
    }
    private:
    int getBalance(Node* node) {
        if (!node) return 0;
        return getHeight(node->left) - getHeight(node->right);
    }
    private:
    Node* rightRotate(Node* y) {
        Node* x = y->left;
        Node* T2 = x->right;
        x->right = y;
        y->left = T2;
        y->height = 1 + max(getHeight(y->left), getHeight(y->right));
        x->height = 1 + max(getHeight(x->left), getHeight(x->right));
        return x;
    }
    private:
    Node* leftRotate(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;
        y->left = x;        
        x->right = T2;
        x->height = 1 + max(getHeight(x->left), getHeight(x->right));
        y->height = 1 + max(getHeight(y->left), getHeight(y->right));
        return y;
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
        for (int i = 0; i < depth; ++i) {
            cout << "  ";
        }
        cout << node->data << endl;
        displayHelper(node->left, depth + 1);
    }   
};
int main(){
    AVLTree avl;
    avl.insert(1);
    avl.insert(2);
    avl.insert(3);
    avl.insert(4);
    avl.insert(7);
    avl.insert(5);
    avl.insert(1);  // This should trigger a rotation!
    
    cout << "AVL Tree created with sorted input!" << endl;
    avl.display();
    avl.inOrder();  // should print: 1 2 3 4 7 (sorted!)
    avl.search(3) ? cout << "\nFound 3 in the AVL tree." : cout << "\n3 not found in the AVL tree.";
    avl.search(99) ? cout << "\nFound 99 in the AVL tree." : cout << "\n99 not found in the AVL tree.";
    return 0;
}