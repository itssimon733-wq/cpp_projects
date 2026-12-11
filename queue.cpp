#include <iostream>
using namespace std;
class Queue{
private:
	struct Node{
		int data;
		Node* next;
		Node(int val, Node* nxt) : data(val), next(nxt){}
	};
	Node* head;
	Node* tail;
public:
	Queue(): head(nullptr), tail(nullptr){}
	~Queue(){
		while(head){
			Node* temp = head;
			head = head->next;
			delete temp;
		}
	}
	void enqueue(int val){
		Node* newNode = new Node(val, nullptr);
		if(tail){
			tail->next = newNode;
		}else{
			head = newNode;
		}
		tail = newNode;
	}
	int dequeue(){
		if(!head){return -1;}
		int val = head->data;
		Node* temp = head;
		head = head->next;
		delete temp;
		return val;
	}
	bool isEmpty(){
		return head == nullptr;
	}
	int front(){
		return head ? head->data : -1;
	}
	void display(){
		if(!head){return ;}
		Node* curr = head;
		while(curr != nullptr){
			cout<<curr->data<<" <-";
			curr = curr->next;
		}
		cout<<"END"<<endl;
	}
};
int main(){
	Queue q;
	q.enqueue(1);
	q.enqueue(2);
	q.enqueue(3);
	q.display();      
	cout<<"The first in line is: "<<q.front()<<endl;        
	cout<<"The value "<<q.dequeue()<<" was deleted."<<endl;
	cout<<"The first in line is: "<<q.front()<<endl;
	q.display();      
	
	return 0;
}
