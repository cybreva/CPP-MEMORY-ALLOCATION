#include <iostream>

using namespace std ;

int main()
{
    int arr[3] = {10,20,30};

    int* ptr = &arr[0];

    for(int i = 0 ; i < 3 ; i++)
    {
        cout << "Address: " << ptr << " Value: " << *ptr++ << " " << endl ; 
    }

    return 0 ;
}