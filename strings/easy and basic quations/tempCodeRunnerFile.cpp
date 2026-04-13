#include<bits/stdc++.h>
using namespace std ;

bool ISmorphism (string s , string t){

    for( int i = 0 ; i < s.size() ; i++ ){
        int lastA[256] = {0}; 
        int lastB[256] = {0}; 

        if(lastA[s[i]] == lastB[t[i]]){
            lastA[s[i]-'a']++;
            lastB[t[i]-'a']++;
        }
        return true ;
    }   

    return false ;
}

int main () {
    string s = "add";
    string t = "egg";
    
    cout << ISmorphism(s,t); 

    return 0 ; 
}