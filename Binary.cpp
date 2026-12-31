#include <iostream>
using namespace std;

int main()
{
    int a[5], beg, end, mid, item, i;

    cout << "Enter 5 elements in ascending order: ";
    for(i = 0; i < 5; i++)
        cin >> a[i];

    cout << "Enter item to search: ";
    cin >> item;

    beg = 0;
    end = 4;

    while(beg <= end)
    {
        mid = (beg + end) / 2;

        if(a[mid] == item)
        {
            cout << "Item found at position " << mid + 1;
            return 0;
        }
        else if(item > a[mid])
            beg = mid + 1;
        else
            end = mid - 1;
    }

    cout << "Item not found";

    return 0;
}