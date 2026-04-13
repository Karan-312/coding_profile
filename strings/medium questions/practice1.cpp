// #include <bits/stdc++.h>
// using namespace std;

// vector<char> frequencySort(string s) {
//     unordered_map<char,int> mp ;
//     for( char x : s){
//         mp[x]++;
//     }

//     vector<pair<char,int>> v;
//     for(auto y : mp){
//         v.push_back(y);
//     }

//     sort(v.begin(),v.end(),[](const pair<char,int> & a , const pair<char,int> & b ){
//         if(a.second != b.second)
//             return a.second > b.second ;
//         return a.first > b.first ;
//     });

//     vector<char> result ;
//     for( auto & x : v ){
//         result.push_back(x.first);
//     }
//     return result ;

// }
// int main (){
//     string test = "tree";
//     vector<char> ans =  frequencySort(test);
//     for( auto & x :ans){
//         cout << x << " " ;
//     }
//     return 0 ;
// }

#include <bits/stdc++.h>
using namespace std;


vector<char> frequencySort(string s) {

    pair<char,int> arr[26];

    for( int i = 0 ; i < 26 ; i++){
        arr[i].first = char('a'+ i);
        arr[i].second = 0 ;
    }
    for( char c  : s ){
        arr[c-'a'].second++;
    }


}

int main (){
    string test = "tree";
    vector<char> ans =  frequencySort(test);
    for( auto & x :ans){
        cout << x << " " ;
    }
    return 0 ;
}