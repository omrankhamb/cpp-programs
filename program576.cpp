#include <iostream>
using namespace std;

int front = -1;
int rear = -1;
int size = 5;
int *arr = new int[size];

void push(int data)
{
    // if empty then
    //
    // if at least one element

    if (rear == -1)
    {
        front = 0;
    }

    if ((rear + 1) == size)
    {
        cout << "Queue is overflow" << endl;
        return;
    }

    rear++;
    arr[rear] = data;
}

int pop()
{
    // first condition is heap is not created then the front =  -1
    // second condition is hap is Completley popped

    int data;
    if (front == -1)
    {
        cout << "heap is not created : " << endl;
        return -1;
    }
    else
    {

        if (front == rear)
        {
            data = arr[front];
            front = -1;
            rear = -1;
        }
        else
        {
            data = arr[front];
            front++;
        }
    }

    return data;
}

int top()
{
    if(front == -1)
    {
        return front;
    }

    return  arr[front];
}

void display()
{   
    cout<<"Queue display : "<<endl;

    if(front == -1)
    {
        return;
    }

    
    for (int i = front; i <= rear; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    push(11);
    push(11);
    push(11);
    push(11);
    push(11);
    push(11);

    display();

    cout<<pop()<<endl;
    display();
    cout<<pop()<<endl;
    display();
    cout<<pop()<<endl;
    display();

    cout<<pop()<<endl;
    display();

    cout<<pop()<<endl;
    display();
    cout<<endl;
    cout<<pop()<<endl;
    display();
    cout<<endl;
    return 0;
}