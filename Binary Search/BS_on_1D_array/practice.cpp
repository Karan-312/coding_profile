
#include<bits/stdc++.h>
using namespace std ;

bool search(vector<int> & arr  , int target ){
    int n = arr.size();
    int low = 0 ;
    int high = n-1 ;
    while ( low <= high ){
        int mid = ( low + high) /2 ; 
        if ( arr[mid] == target) return true ;
        else if ( arr[mid] > target) high = mid - 1 ;
        else low = mid + 1 ;
    }
    return false ; 
}
bool matrix_searching( vector<vector<int>> & matrix , int target ){
    int n = matrix.size();
    int m = matrix[0].size();
    int i = 0 ;
    int j = 0 ; 
    while ( i <= n && j <= m ){
        if (( matrix[i][0] <= target &&  target <= matrix[i][m-1] ) && (matrix[0][j] <= target && target <= matrix[n-1][j])){
            if ( search(matrix[i],target) && (search(matrix[j],target))){
                return true ;
            }
            i++;
            j++;
        }
    }

    return false ;
}

int main(){
    vector<vector<int>> matrix  = {{1,4,7,11,15} , {2,5,8,12,19} , {3,6,9,16,22} , {10,13,14,17,24}, {18,21,23,26,30}};
    int n = 5 , m = 5 ;
    int target = 5;
    if(matrix_searching(matrix,target)){
        cout << " target found " << endl ; 
    }
    else{
        cout << " target not found " << endl ; 
    }
    return 0 ;  
}