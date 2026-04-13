// #include<bits/stdc++.h>
// using namespace std ;

// string concatination (string s ){

//     vector<string> sample_filling ; 
//     string sample_word = ""; 

//     for ( int i = 0 ; i < s.size() ;i++){
//         if(s[i] != ' '){
//             sample_word = sample_word + s[i] ;
//         }
//         else if(!sample_word.empty()){
//             sample_filling.push_back(sample_word);
//             sample_word = "";
//         }
//     }

//     if(!sample_word.empty()){
//         sample_filling.push_back(sample_word);
//     }

//     reverse(sample_filling.begin(),sample_filling.end());

//     string result ="";
//     for ( int i = 0 ; i < sample_filling.size() ;i++){
//         result = result + sample_filling[i];
//         if( i < sample_filling.size() - 1 ){
//             result = result + " " ;
//         }
//     }
//     return result ;

// }



// int main (){

//     string s = "welcome to my jungle";
//     cout << concatination(s);
//     return 0 ; 

// }

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to reverse the order of words 
    string reverseWords(string s) {
        // Result string to store final output
        string result  = "" ;

        int i = s.size()-1 ;

        while (i >= 0){
            while(i >= 0 && s[i] == ' '){
                i-- ;
            }
            if( i< 0 ){
                break;
            }
            int end = i ; 
            while( i>= 0 && s[i] != ' '){
                i--;
            }
            string word = s.substr(i+1,end-1);

              if (!result.empty()) {
                result += " ";
            }
            
            
            result += word;
        
        }
        return result ;
    }
};

// Driver code
int main() {
    Solution obj;
    string s = " amazing coding skills ";
    cout << obj.reverseWords(s) << endl;
    return 0;
}





#include<bits/stdc++.h>
using namespace std ;

string finding_odd_largest_substring( string s ){

int ind = -1 ;
int i ;
for ( int i = s.size()-1 ; i >= 0  ; i++){
    if((s[i]-'0')%2 == 1){ // if the number is odd 
        ind = i ;
        break;
    }
}
i = 0 ;
while ( i <= ind && s[i] == 0 ) i++ ;

return s.substr(i , ind -i + 1 );
}
int main () {
    string s = "504";
    string result = finding_odd_largest_substring(s);
    cout << result << endl ;
    return 0 ; 
}