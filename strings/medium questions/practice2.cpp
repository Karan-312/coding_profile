#include<bits/stdc++.h>
using namespace std ;

int parenthesis_depth(string s ){   

    int level = 0 ;
    int ans = 0 ;
    
    for(char x : s){
        if(x == '('){
            level = level + 1 ;
        }
        else if ( x == ')'){
            level = level - 1 ;
        }
        ans = max(ans,level);
    }
    return ans ;

}

int main (){
    string s = "(4)+((1))+(((7)))";
    cout << parenthesis_depth(s);
    return 0 ;
}