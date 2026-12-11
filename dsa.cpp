#include <iostream>
#include <fstream>
using namespace std;
int linearSearch(int arr[], int& size, int target){
	for(int i = 0; i < size; i++){
		if(arr[i] == target){
			return i;
		}
	}
	return -1;
}
void insert(int arr[], int& size, int position, int value){
	if(position > size || position < 0){
		cout <<"Invalid position!"<<endl;
		return;
	}
	for(int i = size -1; i >= position; i--){
		arr[i + 1] = arr[i];
	}
	arr[position] = value;
	size++;
}
int main(){
	int arr[5]={45, 67, 17, 38, 69};
	int size = sizeof(arr)/sizeof(arr[0]);int position ;int target;int value;

	cout <<" What number do you wanna search: "<<endl;
	cin>>target;cin.ignore();
	int result = linearSearch(arr, size, target);
	if(result != -1){
		cout <<target<<" found at index "<<result<<endl;
	}else{
		cout <<target<< " not found!"<<endl;
	}
	cout <<"Where do you wanna insert: "<<endl;
	cin>>position;
	cout <<"What value do you wanna insert: "<<endl;
	cin>>value;
	insert(arr, size, position, value);
	for(int i =0; i < size; i++){
		cout<<arr[i]<<" ";
	}cout <<endl;
	bool single = true;bool taken = false;
	cout << boolalpha;
	cout<<single<<endl<<taken<<endl;
	return 0;
}
