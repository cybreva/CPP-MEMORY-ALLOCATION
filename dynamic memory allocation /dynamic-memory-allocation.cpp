#include <iostream>

using namespace std ;

int main () 
{
    int*ptr = new int[100] ;

    cout<< " memory allocated successfully" << endl ;

    for(int i = 0 ; i < 100 ; i++){
        ptr[i] = i+1 ;
    }
    

    for(int j = 0 ; j < 100 ; j++){
        cout << ptr[j] << " " << endl ;
    }

    delete[] ptr ;

    ptr = nullptr ;

    cout << " memory deallocated susccessfully" << endl ;

    cout << " ptr = " << ptr << endl ;


    return 0 ;
}