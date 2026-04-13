#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data ;
    Node* next;

    public:
    Node( int data1 ){
        data = data1;
        next = nullptr;
    }
};
Node* convertArr2LL(vector<int> & arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for( int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp; 
        mover = temp;
    }
    return head;
}
int lenthofLL(Node* head){
    int cnt = 0 ;
    Node*temp = head;
    while(temp){
        // cout << temp->data << " ";
        temp = temp->next;
        cnt++;
    }
    return cnt++;
}
int checkIfpresent(Node*head,int val){
    Node*temp = head;
    while(temp){
        if(temp->data == val) return 1 ;
        temp = temp->next;
    }
    return -1;
}
int main(){ 
    vector<int> arr = {13123,2,6,87};
    Node * head = convertArr2LL(arr);
    Node*temp = head;
    // while(temp){
    //     cout << temp->data << " ";
    //     temp = temp->next;
    // }
    // return 0 ;
    // cout <<lenthofLL(head);
    cout << checkIfpresent(head,13123);
}

 