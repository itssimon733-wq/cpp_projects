#include <iostream>
using namespace std;
class LinkedList{
private:
	struct Node{
		int data;
		Node* prev;
		Node* next;
		Node(int val, Node* nxt,Node* prv): data(val),next(nxt),prev(prv){}
	};
	Node* head;
	Node* tail;
public:
	LinkedList(): head(nullptr), tail(nullptr){}
	~LinkedList(){
		while(head){
			Node* temp = head;
			head = head->next;
			delete temp;
		}
	}
	void insertFront(int val){
		Node* newNode = new Node(val, head, nullptr);
		if(head){
			head->prev = newNode;
		}else{
			tail = newNode;
		}
		head = newNode;
	}
	void insertBack(int val){
		Node* newNode = new Node(val, nullptr, tail);
		if(tail){
			tail->next = newNode;
		}else{
			head = newNode;
		}
		tail = newNode;
	}
	void deleteNode(int val){
		Node* curr = head;
		while(curr != nullptr){
			if(curr->data == val){
				if(curr->next){
					curr->next->prev = curr->prev;
				}else{
					tail = curr->prev;
				}
				if(curr->prev){
					curr->prev->next = curr->next;
				}else{
					head = curr->next;
				}
				cout <<"The value "<<curr->data<<" was deleted. "<<endl;
				delete curr;
				return;
			}
			curr = curr->next;
		}cout<<"Error in deleting! The value "<<val<<" was not found!"<<endl;
	}
	int searchFront(int val){
		Node* curr = head;
		int position = 1;
		while(curr != nullptr){
			if(curr->data == val){
				cout<<"Searching from the front the value "<<val<<" was found at position "<<position<<endl;
				return position;
			}
			curr = curr->next;
			position++;
		}
		cout<<val<<" not found!"<<endl;
		return -1;
	}
	int searchBack(int val){
		Node* curr = tail;
		int position = 1;
		while(curr != nullptr){
			if(curr->data == val){
				cout<<"Searching from the back the "<<val<<" was found at position "<<position<<endl;
				return position;
			}
			curr = curr->prev;
			position++;
		}
		cout<<val<<" not found!"<<endl;
		return -1;
	}
	void displayForward(){
		Node* curr = head;
		while(curr){
			cout <<curr->data<<"⇄";
			curr = curr->next; 
		}cout<<"NULL"<<endl;
	}
	void displayBackward(){
		Node* curr = tail;
		while(curr){
			cout <<curr->data<<"⇄";
			curr = curr->prev; 
		}cout<<"NULL"<<endl;
	}
};
int main(){
	LinkedList list;
	/*list.insertFront(3);
	list.insertFront(2);
	list.insertFront(1);
	list.insertBack(4);
	list.insertBack(5);
	
	list.displayForward();   // 1⇄2⇄3⇄4⇄5⇄NULL
	list.searchFront(3);     // search from front
	list.searchBack(3);      // search from back
	list.deleteNode(3);
	list.displayForward();   // 1⇄2⇄4⇄5⇄NULL*/
	return 0;
}
