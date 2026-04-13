#include<string>
#include<iostream>
// using namespace std;

// int main (){

// string first_name = "hello ";
// string second_name = "kaise ho ?";
// string full_name = first_name.append(second_name);

// cout << full_name.at(full_name.length()-1) << endl; 

// full_name.at(0) = 'j';
// cout << full_name << endl ; 

// string sample1 = "we are the  /n \n  \t \\ viking's \\ from the west of the world " ; 

// cout << sample1 << " " ; 
 
// cout << full_name ; 

// }

int main (){
   std :: string full_name ; 
   std :: cout << " what is your name babe ? " ;
   std :: cout << " please type it here ";
//    std :: getline(cin,full_name); 
   std :: cout << " ohh hi nice to meeet you " << full_name ;  
}


#include<bits/stdc++.h>
using namespace std ;

// class solution {
//     public:
//         string reverseword(string s ){

//     }
// };

int main (){
    string ex1 = "this is an amazing program";
    string first_name = "karan";
    string last_name = " rudrawal";
    last_name.at(last_name.size()-1) = 'p';
    string full_name = first_name.append(last_name);

    for ( int i  = 0 ; i < full_name.size() ; i++ ){
        cout << full_name[i] << " " ; 
    }
    // int x ;
    // x = full_name.size();
    // string name_second ;
    // cout << "enter the name "; 
    // getline(cin,name_second);
    // cout << name_second ;     
    // cout << " the result is : " << full_name << endl;

    return 0 ; 
}
