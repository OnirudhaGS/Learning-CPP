#include <iostream>
#include <iomanip>
using namespace std;
struct student
{
    char name;
    int id;
    float mark;
};
union ex

{
    int rice;
    char car;
    float tk;
};

int main()

{
    // struct student sumo;

    // sumo.id = 132;
    // sumo.mark = 43.532;
    // sumo.name = 'o';
    // cout << sumo.id << endl;
    // cout << sumo.name << endl;
    // cout << sumo.mark << endl;
    //
    // union ex e1;

    // e1.car = 'b';
    // e1.rice = 3;
    // cout << e1.car //;
    enum meal
    {
        breakfast,
        lunch,
        dinner
    };
    meal m1 = breakfast;
    cout << (m1 == 0);
    return 0;
}