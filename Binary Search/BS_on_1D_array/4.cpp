#include<bits/stdc++.h>
using namespace std ;

int searchInsert(vector<int>& arr, int m)
{
	int n = arr.size();
	int low = 0 ;
	int high = n - 1;
	int saving_mid = n;
	while( low <= high) {
		int mid  = (low + high) / 2 ;

		if ( arr[mid] >= m ) {
			
			high = mid - 1 ;
			saving_mid = mid ;
		}
		else {
			low = mid + 1 ;
			
		}
		

	}
return saving_mid ;
}
int main () {
    vector<int> arr = {1,2,5,11,14,17,19,33};
    int n = arr.size();
    int m = 18;
    cout << searchInsert(arr,m);
    return 0 ;

}