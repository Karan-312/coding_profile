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

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautySum(string s) {
        int n = s.length();
        int sum = 0;

        // Loop over all substrings
        for (int i = 0; i < n; i++) {
            unordered_map<char, int> freq;

            for (int j = i; j < n; j++) {
                // Increase frequency of current character
                freq[s[j]]++;

                int maxi = INT_MIN;
                int mini = INT_MAX;

                // Find max and min frequency
                for (auto it : freq) {
                    mini = min(mini, it.second);
                    maxi = max(maxi, it.second);
                }

                // Add difference to sum
                sum += (maxi - mini);
            }
        }

        return sum;
    }
};

int main() {
    Solution sol;
    string s = "aabcb";
    cout << "Beauty Sum: " << sol.beautySum(s) << endl;
    return 0;
}

