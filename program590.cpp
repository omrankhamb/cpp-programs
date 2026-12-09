#include<iostream>
using namespace std;

class stack
{
    public : 
        int *arr;
        int front;
        int size;
        stack(int size)
        {
            arr = new int[size];
            front = -1;
            this->size =size;
        }

        void push(int data)
        {
            if(front == (size - 1))
            {
                cout<<"stack is overflow"<<endl;
            }
            front++;
            arr[front] = data;
        }

        void pop()
        {
            if(front == -1)
            {
                cout<<"the stack is underflow"<<endl;
                return;
            }
            arr[front] = 0;
            front--;            
        }

        int top()
        {
            if(front == -1)
            {
                cout<<"the stack is underflow"<<endl;
            }
            return arr[front];
        }

        bool isEmpty()
        {
            if(front == -1)
            {
                return true;
            }
            return false;
        }

        bool isFull()
        {
            if(front == (size - 1))
            {
                return true;
            }
            return false;   
        }

        void display()
        {
            if(isEmpty() == true)
            {
                return ;
            }

            for(int i = 0 ; i <=front ; i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

int main()
{
    stack sobj(5);

    sobj.push(41);
    cout<<"Is Empty FucntioN : "<<sobj.isEmpty()<<endl;
    cout<<"Is Full function : "<<sobj.isFull()<<endl;
    cout<<"Front function : "<<sobj.top()<<endl;
    sobj.display();
    
    
    sobj.push(31);
    cout<<"Is Empty FucntioN : "<<sobj.isEmpty()<<endl;
    cout<<"Is Full function : "<<sobj.isFull()<<endl;
    cout<<"Front function : "<<sobj.top()<<endl;
    sobj.display();
    
    
    sobj.push(21);
    cout<<"Is Empty FucntioN : "<<sobj.isEmpty()<<endl;
    cout<<"Is Full function : "<<sobj.isFull()<<endl;
    cout<<"Front function : "<<sobj.top()<<endl;
    sobj.display();
    
    
    sobj.push(11);
    cout<<"Is Empty FucntioN : "<<sobj.isEmpty()<<endl;
    cout<<"Is Full function : "<<sobj.isFull()<<endl;
    cout<<"Front function : "<<sobj.top()<<endl;
    sobj.display();

    sobj.push(1);
    cout<<"Is Empty FucntioN : "<<sobj.isEmpty()<<endl;
    cout<<"Is Full function : "<<sobj.isFull()<<endl;
    cout<<"Front function : "<<sobj.top()<<endl;
    sobj.display();
    

}