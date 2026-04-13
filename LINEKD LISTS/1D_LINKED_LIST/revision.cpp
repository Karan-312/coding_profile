#include<bits/stdc++.h>
using namespace std ;

class Node{
    public:
    int data ;
    Node* next_ptr ; 
    public :
    Node(int data1){
        data = data1 ;
        next_ptr = nullptr ; 
    }  
};

Node * convertingArrtoLL(vector<int> & arr ){
    Node* head = new Node(arr[0]);
    Node* mover = head ;
    for( int i = 1 ; i < arr.size() ; i ++){
        Node*temp = new Node(arr[i]);
        mover ->next_ptr = temp ; 
        mover = temp ; 
    }
    return head ;
}
void print(Node* head){ 
    Node* temp = head ;
    while(temp){
        cout << temp->data << " " ;    
        temp=temp->next_ptr ; 
    }
}

Node * head_insert(Node* head){
    Node * new_head = new Node(56);
    new_head->next_ptr = head ; 
    return new_head ;  
}
Node* insertion_tail(Node* head){
    Node * new_end = new Node(41);
    Node * temp = head ; 
    while(temp->next_ptr!= nullptr){
        temp=temp->next_ptr ; 
    }
    temp->next_ptr = new_end ; 
    new_end->next_ptr = nullptr ; 
    return head ; 
}

Node* inserting_value_at_a_place(Node* head , int position ,int  value) {
    Node * new_node = new Node(value); 
    if(position == 1){
        new_node->next_ptr = head ; 
        return new_node ; 
    }
    // cases above when position is greater than 1 
    int count = 2 ;
    Node * prev = head ; 
    Node * curr = head->next_ptr ; 
    while(  curr != nullptr && count < position){
        prev = curr ;
        curr = curr->next_ptr ; 
        count++ ; 
    }
    prev->next_ptr = new_node ; 
    new_node->next_ptr = curr ; 
    return head ;
}   


int main (){
    vector<int> arr = {21,4354,65,8,743} ;
    int position = 3 ;
    int value = 31 ; 
    Node* head = convertingArrtoLL(arr);
    head = inserting_value_at_a_place(head,position,value);
    print(head);
    return 0;
}