#include <bits/stdc++.h>
using namespace std;


void  mySwap( int & r1 , int & r2 ){

    int temp = r1 ; 
    r1=r2 ;
    r2=temp;

}


int main() {
    int a = 10 , b = 20 ;
    int & r1 = a ;
    int c = r1++ ;  
    cout << c << endl;
    mySwap(a,b);
    cout << a << " " << b  << "  " << sizeof(a); 
    return 0;
}

