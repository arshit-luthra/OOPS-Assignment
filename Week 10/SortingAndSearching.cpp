#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v;
    int n, num, key;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> num;
        v.push_back(num);
    }

    sort(v.begin(), v.end());

    cout << "Sorted elements: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "\nEnter element to search: ";
    cin >> key;

    if (binary_search(v.begin(), v.end(), key))
        cout << "Element found!" << endl;
    else
        cout << "Element not found!" << endl;

    return 0;
}