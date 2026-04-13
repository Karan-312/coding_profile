#include<bits/stdc++.h>
using namespace std ;

int findingswaps( vector<int> & arr , int n ) {
    int low = 0 ;
    int high = n -1 ;
    int mini = INT_MAX;
    int index = -1 ;
    while (low <= high){

        int mid = (low+high)/2;
        
        if(arr[low] <= arr[high]) {
            if(arr[low] < mini) {
                index = low;
                mini = arr[low] ;kz
            }
        }
        if ( arr[low] <= arr[mid]) {
            if (arr[low] < mini){
                index = low ;
                mini = arr[low];
            }
            low = mid +  1 ;
        }
        else {
             if (arr[mid] < mini){
                index = mid ;
                mini = arr[mid];
            }
            high = mid - 1 ;
        }
    }
    return index;
}


int main () {
    vector<int> arr = {3,4,5,0,1,2};
    int n = arr.size();
    cout <<findingswaps(arr , n ) ;
    return 0 ;
}