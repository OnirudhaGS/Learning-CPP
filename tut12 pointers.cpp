#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int a = 2;
    int *b = &a;
    int **c = &b;
    cout << "address of a " << setw(10) << b << endl;
    // cout << "address of a with &a" << setw(10) << &a << endl;
    // cout << "value at the address of b= " << setw(10) << *b << endl;
    cout << "address " << &b << endl;

    cout << "address " << c << endl;
    cout << "Also address of a " << *c << endl;
    cout << "value  " << **c << endl;

    return 0;
}