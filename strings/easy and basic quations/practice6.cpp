#include<bits/stdc++.h>
using namespace std ;

bool rotation_checking(string & s , string & g){

    if(s.size() != g.size()) return false ;

    string test = s + s ;

    return test.find(g) != string::npos;
    
}
int main (){
    string s = "welcome";
    string g = "comewel";
    cout << " the string g is rotated " << rotation_checking(s,g) ;
    return 0 ;
}