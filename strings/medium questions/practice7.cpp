// #include<bits/stdc++.h>
// using namespace std ;

// int total (string&s){
//     int result = 0 ;

//     vector<string> substrings ;

//     for( int i = 0 ; i < s.size() ; i++){
//         for( int length = 1 ; length <= s.size() - i ; length ++){
//             substrings.push_back(s.substr(i,length));
//         }
//     }

//     for( string x : substrings){
//         unordered_map<char,int> freq ;

//         for (char c : x){
//             freq[c]++;
//         }
//         vector<int> answer ;
//         for( auto & it : freq){
//             answer.push_back(it.second);
//         }
//         sort(answer.begin() ,answer.end());
//         result = result + (answer.back() - answer.front());
//     }
//     return result ;
// }

// int main (){
//     string s = "aabcb";
//     cout << total(s);
//     return 0 ;     
// }

