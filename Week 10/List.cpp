#include <iostream>
#include <list>
using namespace std;

int main()
{
    list<int> l;

    l.push_back(20);
    l.push_back(30);
    l.push_back(40);

    l.push_front(10);
    l.push_back(50);

    cout << "List elements: ";

    for (int x : l)
    {
        cout << x << " ";
    }

    l.remove(30);

    cout << "\nAfter removing 30: ";

    for (int x : l)
    {
        cout << x << " ";
    }

    return 0;
}