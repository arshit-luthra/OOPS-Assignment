#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int x, y;
    float p, q;

    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "Maximum integer = " << maximum(x, y) << endl;

    cout << "\nEnter two floating-point numbers: ";
    cin >> p >> q;

    cout << "Maximum floating-point number = "
         << maximum(p, q) << endl;

    return 0;
}