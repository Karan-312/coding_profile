// #include<bits/stdc++.h>
// using namespace std ;

// class Solution {
//     public :

//     int finding_subs_count(string & s  , int & k  ){
//         int count = 0 ;
//         vector<string> substring ; 
//         for( int i = 0 ; i < s.size() ;i ++){
//             for( int length = 1 ; length <= s.size() - i ; length++ ){
//                 substring.push_back(s.substr(i,length));
//             }
//         }

//         for( string ans : substring){
//             unordered_map<char,int> freq ;

//             for(char c : ans){
//                 freq[c]++;
//             }

//             if(freq.size() == k){
//                 count++;
//             }
//         }
//         return count ;
//     }
// };


// int main (){
//     Solution obj ;
//     string s = "pqpqs";
//     int k = 2 ;
//     int result = obj.finding_subs_count(s,k);
//     cout << result ;
// }

#include<bits/stdc++.h>
using namespace std ;

class Solution {
    public :

    int finding_subs_count(string & s , int k ){

        map<char,int> freq ; 
        int left = 0 ;
        int counter = 0 ;
        for( int right = 0 ; right < s.size() ; right ++){
            freq[s[right]]++;

            while( freq.size() > k){
                freq[s[left]]-- ;
                if( freq[s[left]] == 0 ){
                    freq.erase(s[left]);
                }
            left++;
            }
        counter = counter + (right-left+1);
        }
        return counter ; 
    }

    int final_result(string & s , int  k ){
        return finding_subs_count(s,k) - finding_subs_count(s,k-1) ;
    }
};

int main (){
    Solution obj ;
    string s = "pqpqs";
    int k = 2 ;
    int result = obj.final_result(s,k);
    cout << result ;
}