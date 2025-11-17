#include <iostream>
using namespace std;

void selectionsort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min_index = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min_index])
            {
                min_index = j;
            }

            int swap = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = swap;
        }
    }
}

int linear_search(int arr[], int n)
{
    int key;
    cout << "Enter the element to be searched: ";
    cin >> key;

    int index = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            index = i;
            break;
        }
    }

    return index;
}