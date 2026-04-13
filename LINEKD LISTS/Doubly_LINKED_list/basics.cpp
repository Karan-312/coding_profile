#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node * next_ptr ;
    Node * back_ptr ;

    public:
    Node(int data1 , Node* next_ptr1,  Node*back_ptr1 ){
        data = data1 ; 
        next_ptr = next_ptr1 ; 
        back_ptr = back_ptr1 ; 
    }
    public:
    Node(int data1){
        data = data1 ;
        next_ptr = nullptr ; 
        back_ptr = nullptr ; 
    }
};
Node* convertArrtoDLL(vector<int> & arr){
    Node * head = new Node(arr[0]);
    Node * prev = head ;
    for ( int i = 1 ; i < arr.size() ; i++ ){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next_ptr = temp ; 
        prev = temp ; 
    }
    return head;
}
void print(Node*head){
    Node*temp = head ; 
    while(temp){
      cout << temp->data  << " "; 
      temp = temp->next_ptr;
    }
}
int main () {
    vector<int> arr = {21,43,54,65,7,86}; 
    Node * head = convertArrtoDLL(arr);
    print(head) ; 
    return 0 ;
}