#include<bits/stdc++.h>
using namespace std ;

class solution  {
    public : 
    string removeouterparenthesis(string s ){
        string result = "";
        int level = 0 ;

        for ( char ch : s ){
            if (ch == '('){
                if ( level > 0 ) result = result + ch ; 
                level++;
            }
            else if ( ch == ')'){
                level -- ;
                if ( level >0 ) result = result + ch ;
            }
        }
        return result ; 
    }
};

int main (){
    string s = "(()())(())";
    solution sol ; 

    string ans = sol.removeouterparenthesis(s);

    cout << " the result is " << ans << endl; 

    return 0 ; 
}