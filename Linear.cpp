#include <iostream>
using namespace std;

int main()
{
    int a[5], key, i;

    cout << "Enter 5 elements: ";
    for(i = 0; i < 5; i++)
        cin >> a[i];

    cout << "Enter element to search: ";
    cin >> key;

    for(i = 0; i < 5; i++)
    {
        if(a[i] == key)
        {
            cout << "Element found at position " << i + 1;
            break;
        }
    }

    if(i == 5)
        cout << "Element not found";

    return 0;
}