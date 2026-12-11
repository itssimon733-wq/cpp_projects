#include <iostream>
using namespace std;
class Stack{
private:
	struct Node{
		int data;
		Node* next;
		Node(int val, Node* nxt) : data(val), next(nxt){} 
	};
	Node* head;
public:
	Stack() : head(nullptr){}
	~Stack(){
		while(head){
			Node* temp = head;
			head = head->next;
			delete temp;
		}
	}
	void push(int val){
		head = new Node(val, head);
	}
	int pop(){
		if(!head){return -1;}
		int val = head->data;
		Node* temp = head;
		head = head->next;
		delete temp;
		return val;
	}
	int peek(){
		return head ? head->data : -1;
	}
	bool isEmpty(){
		return head == nullptr;
	}
	void display(){
		if(!head){return;}
		Node* curr = head;
		while(curr->next != nullptr){
			cout<<curr->data<<" <-";
			curr = curr->next;
		}cout<<curr->data<<endl;
	}
};
int main(){
	Stack box;
	cout<<"The stack is empty: "<<boolalpha<<box.isEmpty()<<endl;
	box.push(3);
	box.push(2);
	box.push(1);
	box.display();
	cout<<"The top element is: "<<box.peek()<<endl;
	cout<<"The value "<<box.pop()<<" was deleted."<<endl;
	box.display();
	cout<<"The stack is empty: "<<boolalpha<<box.isEmpty()<<endl;
	cout<<"The top element is: "<<box.peek()<<endl;
	return 0;
}
