// #include<bits/stdc++.h>
// using namespace std ;

// bool isomorphing (string&a , string&b ){

//     if(a.size() != b.size()) return false ;

//     unordered_map<char,char> mp;

//     for( int i = 0 ; i < a.size() ; i++){
//         char s = a[i];
//         char t = b[i];

//         if(mp.count(s)){ 
//             if(mp[s] != t){
//                 return false ;
//             }
//         }
//         else{ 
//             for(auto & x : mp){
//                 if(x.second == s){
//                     return false ;
//                 }
//             }
//             mp[s] = t;
//         }
//     }
//     return true ;
// }

// int main (){

//     string a = "paper";
//     string b = "title";

//     cout << " the strings are in " << isomorphing(a,b) << " isomorphism " << endl ;

//     return 0 ;
// }

#include<bits/stdc++.h>
using namespace std ;

bool isomorphing (string&a , string&b ){
    int lastA[256] ={0};
    int lastB[256] ={0};

    for( int i = 0 ; i < a.size() ;i++){
        char s = a[i];
        char t = b[i];

        if(lastA[s] != lastB[t]){
            return false ;
        }
        lastA[s] = i+1;
        lastB[t] = i+1;

    }
    return true;

}

int main (){

    string a = "paper";
    string b = "tizle";

    cout << " the strings are in " << isomorphing(a,b) << " isomorphism " << endl ;

    return 0 ;
}