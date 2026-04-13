#include<bits/stdc++.h>
using namespace std;

int first_occurance( vector<int> & arr  , int target) {
    int  n = arr.size();
    int ans1 = 0 ;
    int start = 0 ;
    int end = n -1 ;
    while( start <= end ) {
        int mid = start + ((end - start)/2);
        if ( arr[mid] == target) {
            ans1 = mid ;
            end = mid - 1 ;
        }
        else if ( arr[mid] > target) {
            end = mid - 1 ;
        }
        else {
            start = mid + 1 ;
        }
    }
    return ans1 ;
}
int last_occurance ( vector <int> & arr  , int target ) {
    int  n = arr.size();
    int ans2 = 0 ;
    int start = 0 ;
    int end = n -1 ;
    while( start <= end ) {
        int mid = start + ((end - start)/2);
        if ( arr[mid] == target) {
            ans2 = mid ;
            start = mid + 1 ;
        }
        else if ( arr[mid] > target) {
            end = mid - 1 ;
        }
        else {
            start = mid + 1 ;
        }
    }
    return ans2 ;
}
int final_length ( vector<int> & arr  , int target ) {
    int n = arr.size();
    int len1 = first_occurance(arr,target);
    int len2 = last_occurance(arr,target);
    int final_len = len2 - len1 + 1  ;
    return final_len;
}
int main () {
    vector<int> arr = {1, 1, 3, 2, 2, 2, 2, 3};
    int n = arr.size();
    int target = 2 ;
    cout << final_length(arr,target);
    return 0 ;
}
