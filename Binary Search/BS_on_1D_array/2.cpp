//BRUTE FORCE 
// #include<bits/stdc++.h>
// using namespace std;

// int search(vector<int> & arr , int n , int target ) {

//     for( int i = 0 ; i <= n-1 ; i++ ){
//         if (arr[i] >= target) {
//             return i ;
//         }
//     }
//     return n ; 
// }
// int main () {
//     vector<int> arr = {3,5,8,15,19};
//     int n = arr.size();
//     int target = 9;
//     cout << search(arr,n,target);
// }

// OPTIMAL APPROACH 
// #include<bits/stdc++.h>
// using namespace std ;

// int search (vector<int> & arr , int n , int x ){
//     int low = 0 ;
//     int high = n-1;
//     int ans = n ;
//     while ( low <= high ) {
//         int mid = (low + high) / 2 ;
//         if( arr[mid] >= x ) {
//             ans = mid ; 
//             high = mid -1 ;
//         }
//         else {
//             low = mid + 1 ;
//         }
//     }
//     return ans; 
// }

// int main () {
//     vector<int> arr = {3,12,15,17,19,20,23};
//     int n = arr.size();
//     int x = 21;
//     cout << search(arr,n,x);
// }

//STL USE 

#include<bits/stdc++.h>
using namespace std ;

int main () {
    vector<int> arr = {3,12,15,17,19,20,23};
    int n = arr.size();
    int x = 21;
    int lb = upper_bound(arr.begin() , arr.end() , 21 ) - arr.begin();
    cout << lb;
}
