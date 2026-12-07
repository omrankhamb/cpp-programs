#include<iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    creating the stack using the array of the fized size : 
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int *arr = NULL;
int cs = -1 ;
int total_size = 0;

void push(int *arr , int data , int &cs , int tota_size)
{
    if(cs == total_size)
    {
        cout<<"stack is overflow"<<endl;
        return;
    }

    if(cs == -1)
    {
        cs = 0;
    }
    arr[cs] =data;
    cs++;
    cout<<"element is added in the stack successfully "<<endl;
}

int pop(int *arr , int &cs)
{
    if(cs == -1)
    {
        cout<<"stack is underlow"<<endl;

    }

    int data = arr[cs];
    cs--;

    return data;
}


int top(int *arr , int cs)
{
    if(cs == -1)
    {
        cout<<"Heap is empty: "<<endl;
    }

    return arr[cs - 1];
}


void display(int *arr , int cs)
{
    cout<<"Element of the stack are : "<<endl;
    for(int i = 0 ; i < cs ; i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
}
int main()
{

    cout<<"Enter the size of the heap : "<<endl;
    cin>>total_size;

    arr = new int[total_size];
    int choice = 1;

    while(choice)
    {
        cout<<"Enter 1 to push in the heap : "<<endl;
        cout<<"Enter 2 to pop from the heap : "<<endl;
        cout<<"Enter 3 to get the top element from the array : "<<endl;
        cout<<"enter 4 to display the stack : "<<endl;
        cout<<"Enter th choice : "<<endl;
        cin>> choice;

        if(choice == 1)
        {
            int data = 0;
            cout<<"enter the data to enter in the stack : "<<endl;
            cin>>data;
            push(arr , data , cs , total_size);
        }
        else if(choice == 2)
        {
            pop(arr , cs);
        }
        else if(choice == 3)
        {
            cout<<"Top element from the stack is : "<<top(arr , cs)<<endl;
        }
        else if(choice == 4)
        {
            display(arr , cs);
            cout<<endl;
        }
    }
    return 0;
}