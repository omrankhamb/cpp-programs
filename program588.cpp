#include<iostream>
using namespace std;

class node
{
    public  :
        int data;
        node * next;
    public : 
        node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
};


class faculty
{
    public :    
        node **data;

    faculty()
    {
        // it will store the address of the linkedlist
        data = new node*[8];

        for(int i = 0 ; i < 8 ; i++)
        {
            data[i] = NULL;
        }
    }

    // Fill the data in the linkedlist

    void fill()
    {
        int k = 0;
        for(int i =0 ; i < 8 ; i++)
        {
            node * head = NULL;
            for(int j = 0 ; j < 8 ; j++)
            {
                node * newn = new node(k++);

                if(head == NULL)
                {
                    head = newn;
                }
                else
                {
                    newn->next = head;
                    head = newn;
                }
                
            }
            data[i] = head;
        }
    }

    void display()
    {
        for(int i = 0 ; i < 8 ; i++)
        {
            node * head = data[i];

            while(head != NULL)
            {
                cout<<head->data<<" => ";
                head = head->next;
            }
            cout<<endl;
        }
    }
};
int main()
{

    faculty fobj;
    fobj.fill();
    fobj.display();
    return  0;
}