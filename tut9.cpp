#include <iostream>
using namespace std;
int main()
{
    int age;
    cout << "Enter your age= ";
    cin >> age;
    switch (age)
    {
    case 0:
        cout << "u r not born yet bby" << endl;
        break;
    case 18:

        cout << "U are under-aged" << endl;

        break;

    case 100:
        cout << "u were supposed to be dead, how r u still alive" << endl;
        break;

    default:
        cout << "No special cases" << endl;
        break;
    }
    cout << "switch case khatam tata bye bye good bye geya" << endl;
    return 0;
}