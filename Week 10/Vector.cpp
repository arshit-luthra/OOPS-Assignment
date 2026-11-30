#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    int num, sum = 0;

    cout << "Enter 5 integers:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> num;
        v.push_back(num);
    }

    cout << "Vector elements: ";

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        sum = sum + v[i];
    }

    cout << "\nSum = " << sum << endl;

    return 0;
}