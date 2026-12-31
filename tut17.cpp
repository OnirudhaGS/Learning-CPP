#include <iostream>
#include <iomanip>
using namespace std;
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swapreference(int &)

    int main()
{
    int x = 3, y = 4;
    cout << x << y << endl;
    swap(&x, &y);
    cout << x << y << endl;
    return 0;
}