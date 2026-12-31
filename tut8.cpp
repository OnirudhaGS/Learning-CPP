#include <iostream>
using namespace std;
int main()
{
    int age;
    cout << "Enter your age= " << endl;
    cin >> age;
    switch (age)
    {
    case 13:
        cout << "tui akn ja giya moira ja tui baiccha thakbi na mc" << endl;
        break;

    default:
        break;
    }
    if (0 >= age)
    {
        cout << "u r not born yet bby" << endl;
    }
    else if (age < 18)
    {
        cout << "U are under-aged" << endl;
    }

    else if (100 <= age)
    {
        cout << "u were supposed to be dead, how r u still alive" << endl;
    }
    else
    {
        cout << "U r welcome" << endl;
    }

    return 0;
}