#include <iostream>

using namespace std ;

int main()
{
    int* ptr ;
    cout << ptr << endl ; 
    
    cout << *ptr << endl ;
    
    *ptr = 100 ;

    cout << *ptr << endl ;

    return 0 ; 

}