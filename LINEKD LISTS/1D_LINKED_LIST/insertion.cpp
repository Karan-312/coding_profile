#include<bits/stdc++.h>
using namespace std ;

class Node{
    public:
    int data ;
    Node* next_ptr;
    public:
    Node(int data1){
        data = data1;
        next_ptr = nullptr;
    }
};
Node * convertARRtoLL( vector<int> & arr ){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for( int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node (arr[i]);
        mover->next_ptr = temp;
        mover = temp ;
    }
    return head ;
}
void print(Node* head){
    Node* temp = head ;
    while(temp){
        cout << temp->data << " " ;
        temp = temp->next_ptr ;
    }
}
// Node * head_addition( Node * head  , int wanting ) {
//     if( head == NULL) return new Node(wanting) ;
//     Node * new_head = new Node(wanting); 
//     new_head->next_ptr = head;
//     return new_head ;
// }

// Node* tail_insetion( Node* head , int wanting ){
//     if( head == NULL ) return new Node(wanting) ;
//     Node* new_tail = new Node(wanting);
//     Node* temp = head ;
//     while( temp->next_ptr != nullptr){
//         temp = temp->next_ptr;
//     }
//     temp->next_ptr = new_tail ;
//     new_tail->next_ptr = nullptr ;
//     return head ;
// }
// Node * kth_insertion( Node* head , int wanting , int k ){

//     int count = 2 ;

//     if( head == NULL ) return new Node (wanting); 
    
//     if ( k==1 ){
//         Node* new_head = new Node(wanting);
//         new_head->next_ptr = head ;
//         return new_head ;  
//     }

//     Node* prev = head ;
//     Node* curr = head->next_ptr ;
//     while (curr != NULL && count < k )
//     {
//         prev = curr ;
//         curr = curr->next_ptr ;
//         count ++ ;
//     }
//     Node* element_insert = new Node( wanting ) ;
    
//     prev->next_ptr = element_insert ; 
//     element_insert->next_ptr = curr ;
//     return head ;
// }
Node * value_insertion( Node* head , int wanting , int insert_before ){

    if( head == NULL ) return new Node (wanting); 
    
    if ( head->data==insert_before ){
        Node* new_head = new Node(wanting);
        new_head->next_ptr = head ;
        return new_head ;  
    }

    Node* prev = head ;
    Node* curr = head->next_ptr ;
    while (curr != nullptr && curr ->data != insert_before  )
    {
        prev = curr ;
        curr = curr->next_ptr ;
    }
    Node* element_insert = new Node( wanting ) ;
    prev->next_ptr = element_insert ; 
    element_insert->next_ptr = curr ;
    return head ;
}

int main (){
    vector<int> arr = {12,48,1,16};
    int wanting = 312 ;
    int insert_before = 1 ; 
    Node* head = convertARRtoLL(arr);
    // Node * new_head = head_addition(head,wanting);
    // head = tail_insetion(head,wanting);
    // head = kth_insertion(head, wanting, k);
    head = value_insertion(head, wanting, insert_before);
    print(head);
    return 0 ;
}