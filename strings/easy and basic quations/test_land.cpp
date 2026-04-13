#include<bits/stdc++.h>
using namespace std ;

string reverse( string s ){

    string ans = "";
    int i = s.size()-1;
    int end = 0 ;
    while( i >= 0 ){
        while ( s[i] == ' '){
            end = i;
            i--;
        }
        ans = ans + s.substr(i,end+1);
    }
    return ans ;
}
int main (){
    string s  = "my name is karan";
    string ans = reverse(s);
    cout << ans ;
    return 0 ;
}