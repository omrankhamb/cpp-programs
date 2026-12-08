#include <iostream>
using namespace std;

int front = -1;
int last = -1;
int *arr = NULL;

void push(int *arr, int data, int &front, int &last, int size)
{
    if (front == -1 && last == -1)
    {
        front = 0;
        last = 0;
    }

    if (last == size)
    // Overflow codition happen these time
    {
        cout << "stack is overflow : " << endl;
        return;
    }

    arr[last] = data;
    last++;
}

void pop(int *arr, int &front, int &last, int size)
{

    //
    if (front == last || front == -1)
    {
        cout << "queue is overflow" << endl;
        return;
    }

    front++;
}

int frontdata(int *arr, int &front)
{
    if (front == last)
    {
        cout << "queue is underflow" << endl;
        return -1;
    }

    return arr[front];
}

void display(int *arr, int &front, int &last, int size)
{
    for (int i = front; i < last && i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int size = 0;
    cout << "Enter the size of the stack : " << endl;
    cin >> size;

    arr = new int[size];

    int choice = 1;

    while (choice)
    {
        cout << "Enter 1 To push the data in the heap : " << endl;
        cout << "Enter 2 To Pop the data from the heap " << endl;
        cout << "Enter 3 to get the front from the qeue" << endl;
        cout << "To display the queue :" << endl;
        cout << "enter the choice : " << endl;
        cin >> choice;

        if (choice == 1)
        {
            int data = 0;
            cin >> data;
            cout << "Enter the data : " << endl;
            push(arr, data, front, last, size);
        }
        else if (choice == 2)
        {
            pop(arr, front, last, size);
        }
        else if (choice == 3)
        {
            cout << frontdata(arr, front) << endl;
        }
        else if (choice == 4)
        {
            display(arr, front, last, size);
        }
    }
}