#include<iostream>
using namespace std;


class node
{
    public : 
    int data;
    node * next;

    public : 
        node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
};


// pass by refrence
void push(node* &first , int data)
{

    node * newn = new node(data);
    if((first) == NULL)
    {
        (first ) = newn;
    }
    else
    {
        newn->next = (first);
        (first) = newn;
    }
}


void pop(node* &first)
{

    if(first == NULL)
    {
        cout<<"the stack is empty"<<endl;
        return;
    }
    else
    {
        first = first->next;
    }
}

// pass by value
void display(node *temp)
{
    while(temp != NULL)
    {
        cout<<temp->data<<" ->";
        temp = temp->next;
    }
    cout<<endl;
}


int main()
{
    node * head = NULL;

    push(head , 51);
    push(head , 41);
    push(head , 31);
    push(head , 21);

    display(head);

    pop(head);
    display(head);

    return 0;
}