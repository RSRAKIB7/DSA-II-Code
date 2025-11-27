#include <iostream>
using namespace std;

void mergeSort(int array[], int left, int mid, int right)
{
    int x = mid - left + 1;
    int y = right - mid;

    int array1[x], array2[y];

    for (int i = 0; i < x; i++)
    {
        array1[i] = array[left + i];
    }

    for (int j = 0; j < y; j++)
    {
        array2[j] = array[mid + 1 + j];
    }

    int i = 0, j = 0, k = left;

    while (i < x && j < y)
    {
        if (array1[i] >= array2[j])
        {
            array[k] = array1[i];
            i++;
        }
        else
        {
            array[k] = array2[j];
            j++;
        }
        k++;
    }

    while (i < x)
    {
        array[k] = array1[i];
        i++;
        k++;
    }
    while (j < y)
    {
        array[k] = array2[j];
        j++;
        k++;
    }
}

void divide(int array[], int left, int right)
{
    if (left >= right)
    {
        return;
    }

    int mid = left + (right - left) / 2;

    divide(array, left, mid);
    divide(array, mid + 1, right);
    mergeSort(array, left, mid, right);
}

int main()
{
    int array[7] = {5, 2, 9, 3, 5, 8, 1};
    int n = 7;

    divide(array, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }

    return 0;
}