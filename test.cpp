#include <iostream>
using namespace std;
class CircularLink{
private:
struct Node{
	int data;
	Node* next;
	Node(int val, Node* nxt): data(val), next(nxt){}
};
Node* head;
public:
	CircularLink(): head(nullptr){}
	~CircularLink(){
		Node* curr = head->next;
		while(curr != head){
			Node* temp = head;
			head = head->next;
			delete temp;
		}delete head;
	}
	void insertFront(int val){
		Node* newNode = new Node(val,head);
		if(!head){
			newNode->next = newNode;
			head = newNode;
			return;
		}
		Node* curr = head;
		while(curr->next != head){
			curr = curr->next;
		}
		curr->next = newNode;
		head = newNode;
	}
	void insertBack(int val){
		Node* newNode = new Node(val, head);
		if(!head){
			newNode->next = newNode;
			head = newNode;
			return;
		}
		Node* curr = head;
		while(curr->next != head){
			curr = curr->next;
		}
		curr->next = newNode;
	}
	void deleteNode(int val){
		if(!head){return;}
		if(head->data == val){
			if(head->next == head){
				delete head;
				head = nullptr;
				return;
			}
			Node* curr = head;
			while(curr->next != head){
				curr = curr->next;
			}
			Node* nexthead = head->next;
			curr->next = nexthead;
			delete head;
			cout<<"The value "<<val<<" was deleted successfully."<<endl;
			head = nexthead;
			return;
		}
		Node* curr = head;
		while(curr->next != head){
			if(curr->next->data == val){
				Node* temp = curr->next;
				curr->next = temp->next;
				delete temp;
				cout<<"The value "<<val<<" was deleted successfully."<<endl;
				return;
			}
			curr = curr->next;
		}
		cout<<"Error in deletion! The value "<<val<<" was not found"<<endl;
	}
	int search(int val){
		if(!head){return -1;}
		Node* curr = head;
		int position = 1;
		while(curr->next != head){
			if(curr->data == val){
				cout<<"The value "<<val<<" was found at position "<<position<<endl;
				return position;
			}
			curr = curr->next;
			position++;
		}
		if(curr->data == val){
			cout<<"The value "<<val<<" was found at position "<<position<<endl;
			return position;
		}
		cout<<"Error! The value "<<val<<" was not found in the compilation!"<<endl;
		return -1;
	}
	void display(){
		Node* curr = head;
		while(curr->next != head){
			cout<<curr->data<<" ->";
			curr = curr->next;
		}
		cout<<curr->data<<" ->"<<"(back to "<<head->data<<")"<<endl;
	}
};
int main(){
	CircularLink list;
	list.insertFront(3);
	list.insertFront(2);
	list.insertBack(4);
	list.deleteNode(2);
	list.search(4);
	list.display();
	return 0;
}
