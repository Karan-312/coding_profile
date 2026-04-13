#include<bits/stdc++.h>
using namespace std ;


int Floor( vector<int> & arr , int n , int x ){
    int low = 0 ;
    int high = n-1 ;
    int floor = -1 ;
    // int ceil = 0 ;
    while( low <= high ) {

        int mid = (low+high)/2 ;
        if ( arr[mid] <= x ) {
            low = mid + 1 ;
            floor = mid ;
        }
        else{
            high = mid - 1 ;
        }
    }
    return floor;
}
int ceil( vector<int> & arr , int n , int x ){
    int low = 0 ;
    int high = n-1 ;
    int ceil = -1 ;
    while( low <= high ) {

        int mid = ( low + high ) /2 ;
        if ( arr[mid] >= x ) {
            high = mid - 1  ;
            ceil = mid ;
        }
        else{
            low = mid + 1 ;
        }
    }
    return ceil;
}


int main () {
    vector<int> arr = { 3,4,4,7,8,10 };
    int n = arr.size();
    int x = 200 ;
    cout << Floor(arr,n,x);
    cout << " " ; 
    cout << ceil(arr,n,x);
    return 0 ;

}