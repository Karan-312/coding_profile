#include<bits/stdc++.h>
using namespace std ;

class Node{
    public:
    int data ;
    Node* next_ptr ; 
    Node* back_ptr ; 

    public:
    Node(int data1 , Node* next_ptr1 , Node* back_ptr1 ) {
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

convertARRtoDLL(vector<int> & arr) {
    Node* head = new Node(arr[0]);
    Node* prev = head ;
    for( int i = 0 ; i < arr.size() ; i++ ){
        
    }
}
