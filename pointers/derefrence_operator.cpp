#include <iostream> 

using namespace std;

int main()
{
    int age = 18 ;
    int* ptr = &age ;

    cout << "value of age is : "<< age << endl ;
    cout << "adress of age is : " << &age << endl ;
    cout << " the value of pointer is : " << ptr << endl ; 
    cout << " the value of *ptr : " << *ptr << endl ;

    *ptr = 25 ;
    cout << " the value of age after changing the value of *ptr is : " << age << endl ;

    return 0 ;
}