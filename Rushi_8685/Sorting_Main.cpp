#include <iostream>
#include <vector>
#include "Sorting.cpp"
using namespace std;

int main()
{
    int n;
    int i;

    cout << "Enter number elements: ";
    cin >> n;

    vector<int> a;

    cout << endl
         << "Enter array elements : " << endl;
    for (int i = 0; i < n; i++)
    {
        int element;
        cout << "Enter a[" << i << "] : ";
        cin >> element;
        a.push_back(element);
    }

    cout << endl
         << "Array is : ";
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }

    do
    {
        cout << "1. Selection Sort" << endl;
        cout << "2. Linear Search" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> i;

        switch (i)
        {
        case 1:
            selectionsort(a.data(), a.size());
            cout << endl
                 << "Array after Selection Sort : ";
            for (int i = 0; i < a.size(); i++)
            {
                cout << a[i] << " ";
            }
            break;
        case 2:
            int index = linear_search(a.data(), a.size());
            cout << endl;
            cout << "Element found at index: " << index << endl;
            break;

        
        }
    } while (i != 0);
}
