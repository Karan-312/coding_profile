#include<bits/stdc++.h>
using namespace std ;

void distinct_chars( string & s  ) {

    int ans = 0 ; 
 
    for( int i = 0 ; i < s.size() ; i++) {
        for ( int j = s.size()-i ; j > i  ; j -- ) {
            cout << s.substr(i,j) << endl ;  
        }
        // cout << endl ; 
    }

    // return ans ;
    
}
int main () {
    string s = "pqpqs";
    int k =  2 ; 
    // cout <<  ;
    distinct_chars(s) ;
    return 0 ; 
}