//create and integer pointer initialized with nullptr . Check whether its null using an if condition


#include <iostream>

using namespace std;

int main()
{
    int* ptr = nullptr ;

    if(ptr == nullptr)
    {
        cout << "pointer is null" << endl ;
    }
    else
    {
        cout << "pointer is not null" << endl ;
    }

    return 0 ;
}