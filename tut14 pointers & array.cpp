#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int marks[] = {10, 21, 12, 321}, *p = marks;
    // cout << "the value of mark 0: " << *(p) << endl;
    // cout << "the value of mark 1: " << *(p + 1) << endl;
    // cout << "the value of mark 2: " << *(p + 2) << endl;
    // cout << "the value of mark 3 : " << *(p + 3) << endl;
    // for (int i = 0; i < 4; i++)
    // {
    //     cout << "the value of mark: " << *(p) << endl;
    //     p++;
    //  }
    int i = 0;
    //  while (i < 4)
    // {
    //     cout << "the value of mark: " << *(p) << endl;

    //      p++;
    //     i++;
    // }
    do
    {
        cout << "the value of mark 0: " << *(p) << endl;
        i++;
        p++;
    } while (i < 4);
    return 0;
}