#include<iostream>
using namespace std;


void display(int *arr, int &data);
void heapInput(int *arr , int &cs , int size , int data);
void heapify(int *arr , int idx , int cs);


void heapify(int *arr , int idx , int cs)
{

    int largest = arr[idx];
    int left = 2 *idx + 1;
    int right  = 2 * idx + 2;


    if(left < cs && arr[largest] < arr[left])
    {
        largest= left;
    }

    if(right < cs && arr[largest]  < arr[right])
    {
        largest  = right;
    }

    if(largest != idx)
    {
        swap(arr[largest] , arr[idx]);
        heapify(arr , largest , cs);
    }
}

void heapOutput(int * arr  , int &cs)
{
    if(cs == 0)
    {
        cout<<"Heap is overflow : "<<endl;
        return ;
    }

    arr[0] = arr[cs - 1];
    cs--;
    heapify(arr , 0 , cs);

    cout<<"The element are deleted from the heap : "<<endl;
    display(arr , cs);
}

void heapInput(int *arr , int &cs , int size , int data)
{
    
    if(cs == size)
    {
        cout<<"Heap is overflow"<<endl;
        return;
    }


    arr[cs] = data;
    int idx = cs;
    cs++;

    while (cs > 0 && arr[(idx-1)/2] < arr[idx])
    {
        swap(arr[(idx- 1)/2] , arr[idx]);
        idx = (idx - 1)/2;
    }


    cout<<"the element present in the heap are : "<<endl;
    display(arr , cs);
    

}

void display(int *arr , int &cs)
{

    
    for(int i =  0 ; i  < cs ; i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
}



int main()
{


    int size = 0;
    int cs = 0;
    cout<<"enter the size : ";
    cin>>size;

    int arr[size] = {0};

    int entersize = 0;

    cout<<"enter the number to eneter in the heap : "<<endl;
    cin>>entersize;

    for(int i = 0 ; i < entersize ; i++)
    {
        int data = 0;
        cin>>data;
        heapInput(arr , cs  , size , data);
    }
    
    heapOutput(arr , cs);
    heapOutput(arr , cs);


    return 0;
}