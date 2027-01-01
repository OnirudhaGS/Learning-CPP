#include <iostream>
#include <iomanip>
using namespace std;
// int factorial(int n)
//{
//     if (n <= 1)
//     {
//         return 1;
//     }
//     return n * factorial(n - 1);
// }
int fibonacci(int n)
{
    if (n < 2)
    {
        return 1;
    }
    return fibonacci(n - 2) + fibonacci(n - 1);
}
int main()
{
    int a;
    cin >> a;
    // cout << factorial(a);
    cout << fibonacci(a);
    return 0;
}