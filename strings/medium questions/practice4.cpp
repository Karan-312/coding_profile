#include<bits/stdc++.h>
using namespace std ;

bool isomorphic (string s , string goal) {
    string ans  = s + s;  
    if(ans.find(goal) != string :: npos) {
        return true ;
    } 
    return false ;
}


int main () {
    string s = "abcde" ; 
    string t = "bdcea" ;
    
    cout << isomorphic (s,t) ; 
    return 0 ; 
    
}