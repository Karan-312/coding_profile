#include<bits/stdc++.h>
using namespace std ;

bool anagram_checking(string & s, string & g){
    
    int arr[26] ={0};
    for( int i = 0 ; i < 26 ; i++){
        arr[s[i] - 'a']++;
    }
    for ( int i = 0 ; i < 26 ; i++){
        arr[g[i] - 'a']--;
    }
    for ( int i = 0 ; i< 26 ; i++){
        if(arr[i] != 0 ) return false ;
    }
    return true ;

}
int main (){
    string s = "ggii";
    string g = "ggii";
    cout << "  anagrams indication " << anagram_checking(s,g) << endl;
    
    return 0 ;
}