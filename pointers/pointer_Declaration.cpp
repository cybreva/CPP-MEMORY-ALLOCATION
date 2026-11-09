#include <iostream> 

using namespace std;

int main()
{
    int age = 18 ;
    int* ptr = &age ;

    cout << "value of age is : "<< age << endl ;
    cout << "adress of age is : " << &age << endl ;
    cout << " the value of pointer is : " << ptr << endl ; 

    return 0 ;
}