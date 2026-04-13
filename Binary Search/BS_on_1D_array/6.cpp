#include<bits/stdc++.h>
using namespace std ;

int finding ( vector<int> & arr , int n , int target ) {
    int low = 0 ;
    int high = n-1;
    int ans = -1 ;
    while ( low <= high ) {
        int mid = ( low + high )/ 2 ;
        if( arr[mid] == target) {
            ans = mid ;
            low = mid + 1 ;
        }
        else if ( arr[mid] < target) {
            low = mid + 1 ;
        }
        else {
            high = mid - 1 ;
        }
    }         
    return ans ;    
}


int main () {
    vector<int> arr = {3,4,13,13,13,20,40};
    int n = arr.size();
    int target = 13 ;
    cout << finding( arr , n , target );
    return 0 ;

}

// int finding ( vector <int>& arr , int  n , int target ) {
//     int ans = -1 ;
//     for ( int i = n ; i >= 0 ; i--) {
//         if (arr[i] == target ) {
//             ans =  i;
//             break;
//         }
//     }
//     return ans ;
// }

