#include<iostream>
using namespace std;

class queue
{
    public :
        int *arr;
        int front;
        int rear;
        int size;

    public :    
        queue(int size)
        {
            arr = new int[size];
            this->front = -1;
            this->rear = -1;
            this->size = size;
        }

    void push(int data)
    {
        if(rear == (size-1))
        {
            cout<<"Queue is overflow"<<endl;
            return;
        }
        else{
            if(front == -1)
            {
                front = 0;
            }
            rear++;
            arr[rear] = data;
        }
    }

    void pop()
    {
        if(front == -1 || front > rear)
        {
            cout<<"Heap is overflow"<<endl;
            return;
        }
        else{
            arr[front] = 0;
            front++;
        }
    }

    int top()
    {
        if(front == -1 || front > rear)
        {
            cout<<"Queue is ouverFlow"<<endl;
            return -1;
        }
        return arr[front];
    }

    bool isFull()
    {
        if(rear == (size - 1))
        {
            
            return true;
        }
        return false;
    }

    bool isEmpty()
    {
        if(front == -1 || front > rear)
        {
            return true;
        }

        return false;
    }

    void display()
    {
        for(int i = front ; i <= rear ; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl<<endl;
    }
};

int main()
{
    queue obj(5);

    obj.push(51);
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.push(21);
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.push(11);
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.push(61);
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.push(1);
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.pop();
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();

    obj.pop();
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();
    obj.pop();
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();
    obj.pop();
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();
    obj.pop();
    cout<<"Is Empty : "<<obj.isEmpty()<<endl;
    cout<<"Is Full : "<<obj.isFull()<<endl;
    cout<<"top : " <<obj.top()<<endl;
    obj.display();


}