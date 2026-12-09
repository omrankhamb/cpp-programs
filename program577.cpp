#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    heapify : 
        function : 
            Time Complexity : 
                O(logn)
                    and for building the heap the Time Complexity is O(n)
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void heapify(int *arr , int idx , int totalSize)
{
    int largest = idx;
    int left = 2 * idx + 1;
    int right = 2 * idx + 2;

    if(left < totalSize && arr[largest] < arr[left])
    {
        largest = left;
    }

    if(right  < totalSize && arr[largest] < arr[right])
    {
        largest  = right;
    }

    if(largest != idx)
    {
        swap(arr[largest] , arr[idx]);
        heapify(arr , largest , totalSize);
    }
}



void display(int *arr, int cs)
{
    for (int i = 0; i < cs; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Time Complexity of the function is : 
        O(logn)
        no extra space is required here 
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void insertInHeap(int *arr, int data, int &cs, int &ts)
{
    if (cs == ts)
    {
        cout << "Heap is overflow" << endl;
        return;
    }

    arr[cs] = data;
    int idx = cs;
    cs++;

    while (idx > 0 && arr[(idx - 1) / 2] < arr[idx])
    {
        swap(arr[(idx - 1) / 2], arr[idx]);
        idx = (idx - 1) / 2;
    }

    display(arr, cs);
}

void createHeap(int *arr ,  int ts)
{
    
    int idx = (ts /2) - 1;

    while(idx >= 0)
    {
        heapify(arr , idx , ts);
        idx--;
    }
}

int main()
{
    // int size = 0;
    // int cs = 0;

    // cout << "Enter the size of the heap : " << endl;
    // cin >> size;

    // int *arr = new int[size];
    // int data = 0;

    // int Cnt = size;
    // while (Cnt)
    // {

    //     cout << "enter teh ddata : " << endl;
    //     cin >> data;
    //     insertInHeap(arr, data, cs, size);
    // }


    int arr[] = {12 , 11 , 10 , 3 , 1 , 41 , 51};


    createHeap(arr , 7);
    display(arr , 7);

    return 0;
}