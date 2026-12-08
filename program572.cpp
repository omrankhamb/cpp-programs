#include <iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : of the array
    mergeSort
    Dvide and conquer aloritham
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int partition(int *arr, int l, int h)
{
    int pivot = arr[l];
    int low = l;
    int high = h;

    while (low < high)
    {
        while (arr[low] <= pivot && low < h)
        {
            low++;
        }

        while (arr[high] > pivot)
        {
            high--;
        }

        if (low < high)
        {
            swap(arr[low], arr[high]);
        }
    }

    arr[l] = arr[high];
    arr[high] = pivot;
    return high;
}

void QuickSort(int *arr, int l, int r)
{

    if (l < r)
    {
        int pivot = partition(arr, l, r);
        QuickSort(arr, l, pivot - 1);
        QuickSort(arr, pivot + 1, r);
    }
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : of the array
    mergeSort
    Dvide and conquer aloritham
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void merge(int *arr, int l, int m, int r)
{
    int n1 = m - l + 1;
    int n2 = r - m;

    int arr1[n1];
    int arr2[n2];

    for (int i = 0; i < n1; i++)
    {
        arr1[i] = arr[l + i];
    }

    for (int j = 0; j < n2; j++)
    {
        arr2[j] = arr[m + 1 + j];
    }

    int i = 0, j = 0, k = l;

    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            arr[k] = arr1[i];
            i++;
        }
        else
        {
            arr[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr[k] = arr1[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = arr2[j];
        j++;
        k++;
    }
}

void mergeSort(int *arr, int l, int r)
{
    if (l < r)
    {
        int mid = (l + r) / 2;

        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);
        merge(arr, l, mid, r);
    }
}

void display(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Insertion Sort :
        the insertion sort si like the key
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void InsertionSort(int *arr, int size)
{

    // last elemt is sorted automatically
    for (int i = 1; i < size - 1; i++)
    {
        int key = arr[i + 1];
        int j = i;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Selection sort :
        using the sort like select one element form the other
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void selectionSort(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        int min = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[min] > arr[j])
            {
                min = j;
            }
        }

        swap(arr[i], arr[min]);
    }
}

int main()
{

    int size = 0;

    cout << "Enter the size : " << endl;
    cin >> size;

    int *arr = new int[size];

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    cout << "Input is done : " << endl;
    // QuickSort(arr, 0, size - 1);
    selectionSort(arr, size);
    display(arr, size);
    return 0;
}