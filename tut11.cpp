#include <iostream>
using namespace std;
int main()
{
    /*  for (int i = 67; i < 71; i++)
      {
          if (i == 69)
          {
              break;
          }
          cout << i << endl;
      }*/
    for (int i = 67; i < 71; i++)
    {
        if (i == 69)
        {
            continue;
        }

        cout << i << endl;
    }
    return 0;
}