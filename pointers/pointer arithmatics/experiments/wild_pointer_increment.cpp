#include <iostream>

using namespace std;

int main()
{
    int*ptr;

    cout << "ptr before increment :" << ptr << "adress = " << *ptr <<  endl ;

    ptr++;

    cout << "ptr after increment :" << ptr << "adress = " << *ptr <<  endl ;

    return 0;

}