#include <iostream>
using namespace std;

void display(int *arr, int &cs)
{
    for (int i = 0; i < cs; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertInHeap(int *arr, int &cs, int &ms, int data)
{
    if (cs >= ms)
    {
        cout << "Heap is full" << endl;
        return;
    }

    arr[cs] = data;
    int idx = cs;
    cs++;

    while (idx > 0 && (arr[(idx - 1) / 2] < arr[idx]))
    {
        swap(arr[(idx - 1) / 2], arr[idx]);
        idx = (idx - 1) / 2;
    }

    display(arr, cs);
}

void heapify(int *arr, int idx, int &cs)
{

    int largest = idx;
    int left = 2 * idx + 1;
    int right = 3 * idx + 2;

    if (left < cs && arr[left] > arr[largest])
    {
        largest = left;
    }

    if (right < cs && arr[right] > arr[largest])
    {
        largest = right;
    }

    if (largest != idx)
    {
        swap(arr[largest] , arr[idx]);
        heapify(arr, largest, cs);
    }
}

void deleteFromHeap(int *arr, int &cs, int &ms)
{
    if (cs == 0)
    {
        return;
    }

    arr[0] = arr[cs - 1];
    cs--;

    heapify(arr, 0, cs);
    display(arr , cs);
}

int main()
{

    int *arr;
    int cs = 0;
    int ms = 0;

    cout << "size of the Heap : ";
    cin >> ms;

    arr = new int[ms];
    int data;

    while (cs != ms)
    {
        cout << "enter data";
        cin >> data;
        insertInHeap(arr, cs, ms, data);
    }


    deleteFromHeap(arr , cs , ms);
    deleteFromHeap(arr , cs , ms);
    return 0;
}