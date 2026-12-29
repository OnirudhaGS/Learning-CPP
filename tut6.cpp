#include <iostream>
using namespace std;
int c = 43;

int main()

{
    int a, b, c;
    cout << "A= ";
    cin >> a;
    cout << "B= ";
    cin >> b;
    c = a + b;
    cout << "Local C= " << c;
    cout << "\nGlobal C= " << ::c << "\n";
    float d = 3.42f;
    long double e = 3.54532l;
    cout << "\nprinting d=" << d << "\nprinting e=" << e;
    float f;
    float &g = f;
    cout << "\nf= ";
    cin >> f;
    cout << "\ng= " << g << endl;
    cout << "int g=" << int(g);
}