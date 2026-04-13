#include<bits/stdc++.h>
using namespace std ;

int counting_number_of_substrings(string s , int k ){
    int left = 0 ;
    int result = 0 ;
    unordered_map<char,int> mp ; 
    for( int right = 0 ; right < s.size() ; right++){
        mp[s[right]]++;
        if(mp.size() > k){
            mp[s[left]]--;
            if(mp[s[left]] == 0 ){
                mp.erase(s[left]);
            }
            left++;
        }
        result = result+(right-left+1);
    }
    return result ; 
}

int main (){
    string s = "pqpqs";
    int k = 2 ;
    cout << counting_number_of_substrings(s,k) - counting_number_of_substrings(s,k-1);
}