#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

public:
    node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList
{
private:
    node *head;
    int Cnt;

public:
    LinkedList()
    {
        this->head = NULL;
        this->Cnt = 0;
    }


    void size()
    {
        cout<<"the size is : "<<Cnt<<endl;
    }
    void insertFirst(int data)
    {
        node *newn = new node(data);

        // if empty
        if (head == NULL)
        {
            head = newn;
        }
        else // else contain one element
        {
            newn->next = head;
            head = newn;
        }

        Cnt++;
    }

    void insertLast(int data)
    {
        node *newn = new node(data);

        if (head == NULL)
        {
            head = newn;
        }
        else
        {
            node *temp = head;

            // It will point the last node of the linkedlist
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newn;
        }
        Cnt++;
    }

    void insertAtPos(int pos, int data)
    {
        node *newn = NULL;

        if (pos <= 0 || pos > Cnt + 1)
        {
            cout << "Invalid position" << endl;
            return;
        }

        if (pos == 1)
        {
            insertFirst(data);
        }
        else if (pos == (Cnt + 1))
        {
            insertLast(data);
        }
        else
        {
            node *temp = head;

            for (int i = 1; i < pos - 1; i++)
            {
                temp = temp->next;
            }

            newn = new node(data);
            newn->next = temp->next;
            temp->next = newn;
            Cnt++;
        }
    }

    void deleteFromFirst()
    {
        // if the ll is empty return 
        // if the ll contain only the one node then make them NULL and return
        // if the ll conatin at leas one or the two node
        node * temp = NULL;
        if(head == NULL)
        {
            cout<<"Linked list Is Empty : "<<endl;
            return;
        }
        else if(head->next == NULL)
        {
            head = NULL;
            return;
        }
        else
        {
            temp = head;
            head = head->next;
        }
        delete temp;
        Cnt--;
    }

    void deleteFromLast()
    {
        node * del = NULL;

        if(head == NULL)
        {
            cout<<"Linked list Is Empty : "<<endl;
            return;
        }
        else if(head->next == NULL)
        {
            head = NULL;
        }
        else
        {
            node * temp = head;

            while(temp->next->next != NULL)
            {
                temp = temp->next;
            }

            del = temp->next;
            temp->next = NULL;
            delete del;
        }
        Cnt--;
    }  

    void DeleteAtPos(int idx)
    {
        if(idx == 1)
        {
            deleteFromFirst();
            return;
        }
        if(idx == (Cnt))
        {
            deleteFromLast();
            return;
        }
        else
        {
            node * del = NULL;
            node * temp = head;
            for(int i = 1 ; i < idx -1 ; i++)
            {
                temp = temp->next;
            }

            del = temp->next;
            temp->next = temp->next->next;
            delete del;
            Cnt--;
        }
    }
    void display()
    {
        node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << endl;
    }
};
int main()
{

    LinkedList obj;
    int choice;
    int data;
    int idx;

    do
    {
        cout << "Enter 1 To insert the node from Front: " << endl;
        cout << "Enter 2 To insert the node from the last" << endl;
        cout << "Enter 3 To insert the node at The position : " << endl;
        cout << "Enter 4 To delete the node from first : " << endl;
        cout << "Enter 5 To delete the node from the last" << endl;
        cout << "Enter 6 To delete the node from the position : " << endl;
        cout << "Enter 7 TO display the linkedlist : " << endl;
         cout << "Enter 8 TO display the size " << endl;
        cout << "Enter teh choice : " << endl;
        cin >> choice;

        if (choice == 1)
        {

            cout << "enter the data : ";
            cin >> data;
            obj.insertFirst(data);
        }
        else if (choice == 2)
        {
            cout << "enter the data : ";
            cin >> data;
            obj.insertLast(data);
        }
        else if (choice == 3)
        {
            cout << "Enter the index : ";
            cin >> idx;
            cout << "Enter the data : ";
            cin >> data;
            obj.insertAtPos(idx, data);
        }
        else if(choice == 4)
        {
            obj.deleteFromFirst();
        }
        else if(choice == 5)
        {
            obj.deleteFromLast();
        }
        else if(choice == 6)
        {
            cout<<"enter the id : "<<endl;
            cin>>idx;
            obj.DeleteAtPos(idx);
        }
        else if (choice == 7)
        {
            obj.display();
        }
        else if(choice == 8)
        {
            obj.size();
        }
        else
        {
            cout << "Invalid choice" << endl;
        }

    } while (choice);

    return 0;
}