#include <bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {

    if(strs.empty()) return "";

    string prefix = strs[0] ;

    for ( int i = 0 ; i < prefix.size() ; i++ ){

        char current = prefix[i] ;

        for ( int j = 0 ; j < strs.size() ; j++){
            if( i >= strs[j].size() || strs[j][i] != current){
                return prefix.substr(0,i);
            }
        }
    }
    return prefix ;
}
 int main 


int main() {
    vector<string> strs1 = {"flower", "flow", "flight"};
    cout << longestCommonPrefix(strs1) << endl;  // fl

    vector<string> strs2 = {"apple", "banana", "grape", "mango"};
    cout << longestCommonPrefix(strs2) << endl;  // ""
}
