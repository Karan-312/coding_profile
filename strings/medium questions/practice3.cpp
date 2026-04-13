#include<bits/stdc++.h>
using namespace std ;

// int roman_conversion(string s ){
//     int ans = 0 ;
//         for ( int i = 0 ; i < s.size()-1  ; i++){
//         auto x = s[i] ;
//         if(x =='I' ){
//             x= 1; 
//         }
//         if(x =='V' ){
//             x = 5; 
//         }
//         if(x =='X' ){
//             x = 10; 
//         }
//         if(x =='L' ){
//             x = 50; 
//         }
//         if(x =='C' ){
//             x = 100; 
//         }
//         if(x =='D' ){
//             x = 500; 
//         }
//         if(x =='M' ){
//             x = 1000; 
//         }
//             if( s[i] < s[i+1] ){
//                 ans = ans -x;
//             }
//             else{
//                 ans = ans + x;
//             }
//         }
        //ans = ans + s.back() ;
//     return ans ;
// }

int roman_conversion(string s ){
    
    int ans = 0 ;
    unordered_map<char,int> mp = {{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
    for( int i = 0 ; i < s.size()-1 ; i++){
        if(mp[s[i]] < mp[s[i+1]]){
            ans = ans - mp[s[i]];
        }
        else{
            ans = ans + mp[s[i]];
        }
    }
    ans = ans + mp[s.back()];

    return ans ;
}

int main (){
    string s = "MCMXCIV";
    cout << roman_conversion(s);
    return 0 ;
}