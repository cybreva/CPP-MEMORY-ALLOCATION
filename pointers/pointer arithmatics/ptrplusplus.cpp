#include <iostream>

using namespace std;

int main()
{
    int arr[3] = {10,20,30} ;

    int*ptr = &arr[0];

    cout << "ptr before increment :" << ptr << "adress = " << *ptr <<  endl ;

    ptr++;

    cout << "ptr after increment :" << ptr << "adress = " << *ptr <<  endl ;

    return 0;

}