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

Node* convertingArrtoLL(vector<int> & arr){
    Node* head = new Node(arr[0]);
    Node* mover = head ;
    for( int i = 1 ; i < arr.size() ; i++){
        Node * temp = new Node(arr[i]) ; 
        mover -> next_ptr = temp;
        mover = temp;
    }
    return head;
}

void print(Node* head){
    Node* temp = head ;
    while(temp){
        cout << temp->data << "->"  ;
        temp = temp -> next_ptr ;
    } 
}
// Node* head_removal(Node* head){
//     if(head == NULL) return head;
//     Node* temp = head ;
//     head = head->next_ptr;
//     delete temp;
//     return head; 
// }

// Node * tailremoval(Node*head){
//     if( head->next_ptr == nullptr || head == nullptr){
//         delete head;
//         return nullptr;
//     }
//     Node* temp = head ;
//     while( temp->next_ptr->next_ptr != nullptr){
//         temp = temp->next_ptr ;
//     }
//     delete temp->next_ptr;
//     temp->next_ptr = nullptr;
//     return head ;
// }

// Node* removal_middle(Node* head , int removal){
//     if(head->data == removal){
//         Node* new_head = head->next_ptr ;
//         head->next_ptr = nullptr;
//         delete head ;
//         return new_head ;
//     }
//     if( head->next_ptr == nullptr || head == nullptr){
//         delete head ;
//         return nullptr;
//     }
//     Node* prev = head ;
//     Node* curr = head->next_ptr ;
//     while( curr != nullptr && curr->data != removal){
//         prev = curr;
//         curr = curr->next_ptr;
//     }
//     if(curr == nullptr){
//         return head ;
//     }
//     prev->next_ptr = curr->next_ptr ;
//     curr->next_ptr = nullptr ;
//     delete curr;
//     return head;
// }

// Node* kth_removal(Node* head , int k , vector<int> arr ){
//     //if the position was about chossing the head 
//     if(head == NULL) return head ;
//     if(k==1){
//         Node* new_head = head->next_ptr ;
//         head->next_ptr ==nullptr;
//         delete head ;
//         return new_head;
//     }
//     //if the position is > 1 
//     int count = 2 ;
//     Node* prev = head ;
//     Node* curr = head->next_ptr;
    
//     while ( curr != NULL && count < k  ){
//         prev = curr ;
//         curr = curr->next_ptr ;
//         count ++ ;
//     }
//     if( curr == nullptr) return head ;
//     prev->next_ptr = curr->next_ptr;
//     curr->next_ptr = nullptr;
//     delete curr;
//     return head ;
// }
Node* kth_removal(Node* head , int k , vector<int> arr ){
    //if the position was about chossing the head 
    if(head == NULL) return head ;
    if(k==1){
        Node* new_head = head->next_ptr ;
        head->next_ptr ==nullptr;
        delete head ;
        return new_head;
    }
    //if the position is > 1 
    int count = 0 ;
    Node* temp = head ;
    Node* prev = NULL;
    
    while ( temp != NULL  ){
        count++;
        if(count == k){
            prev->next_ptr = prev->next_ptr->next_ptr;
            free(temp);
            break;
        }
        prev = temp ;
        temp = temp->next_ptr;
    }
    return head ;
}


int main (){
    vector<int> arr = {32,234,54,1,543};
    int k = 4 ;
    Node* head  = convertingArrtoLL(arr);
    // head = head_removal(head);
    // head = tailremoval(head);
    // head = removal_middle(head,removal);
    head = kth_removal(head,k,arr);
    print(head);
    return 0 ; 
}