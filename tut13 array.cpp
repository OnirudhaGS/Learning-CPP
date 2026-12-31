#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int marks[4] = {10, 21, 12, 321};
    // cout << marks[0] << endl;
    // cout << marks[1] << endl;
    // cout << marks[2] << endl;
    // cout << marks[3] << endl;
    // int mathmarks[1];
    // mathmarks[0] = 21;
    // cout << mathmarks[0] << endl;
    marks[1] = 32;
    // cout << marks[1] << endl;
    // for (int i = 0; i < 4; i++)
    //{
    //     cout << "marks of " << i << " is" << marks[i] << endl;
    // }
    int i = 0;
    // while (i < 4)
    // {
    ////    cout << "marks of " << i << " is" << marks[i] << endl;
    //    i++;
    //}
    do
    {
        cout << "marks of " << i << " is" << marks[i] << endl;
        i++;
    } while (i < 4);

    return 0;
}