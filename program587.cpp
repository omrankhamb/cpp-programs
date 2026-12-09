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

class LinkedList
{
    public : 
        node * head;
        int Cnt;

        LinkedList()
        {
            head = NULL;
            this->Cnt = 0;
        }

        void insertFirst(int data)
        {
            node * newn = new node(data);

            if(head == NULL)
            {
                head = newn;
            }
            else
            {
                newn->next = head;
                head = newn;
            }
            this->Cnt++;
        }

        void insertLast(int data)
        {
            node * newn = new node(data);
             
            if(head == NULL)
            {
                head = newn;
            }
            else
            {
                node * temp = head;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
            }

            this->Cnt++;
        }

        void insertAtPos(int idx  ,int data)
        {
            if(idx < 1 || idx > (size() + 1))
            {
                cout<<"Invalid postion  :"<<endl;
                return ;
            }

            if(idx == 1)
            {
                insertFirst(data);
            }
            else if(idx == (size() + 1))
            {
                insertLast(data);
            }
            else
            {
                node * temp = head;
                node * newn = new node(data);
                for (int i = 1  ; i < idx - 1 ; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;
                this->Cnt++;                
            }
        }

        void deleteFirst()
        {
            if(head == NULL)
            {
                return;
            }
            else if(head->next == NULL)
            {
                delete head;
                head  = NULL;
            }
            else
            {
                node * temp = NULL;
                temp = head;
                head = head->next;
                delete temp;
            }

            this->Cnt--;
        }

        void delteLast()
        {
            if(head == NULL)
            {
                return;
            }
            else if(head->next == NULL)
            {
                delete head;
                head = NULL;
            }
            else
            {
                node * temp = head;

                while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                node * del = temp->next;
                temp->next = NULL;
                delete del;
            }
            this->Cnt--;
        }

        void deleteAtPos(int idx)
        {
            if(idx ==1)
            {
                deleteFirst();
            }
            else if(idx == size())
            {
                delteLast();
            }
            else{
                node * temp = head;

                for(int i = 1; i < idx - 1 ; i++)
                {
                    temp = temp->next;
                }
                node * del = temp->next;
                temp ->next = temp->next->next;
                delete del;
                this->Cnt--;
            }

        }

        int size()
        {
            int i = 0 ;
            node * temp = head;
            while(temp!= NULL)
            {
                temp = temp->next;
                i++;
            }

            return i;
        }

        void display()
        {
            node * temp = head;

            while(temp != NULL)
            {
                cout<<temp->data<<"=>";
                temp = temp->next;
            }

            cout<<endl;
        }
};

int main()
{

    LinkedList obj;
    obj.insertFirst(51);
    obj.insertFirst(41);
    obj.insertFirst(31);
    obj.insertFirst(21);
    obj.display();

    obj.insertLast(81);
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.insertAtPos(1 , 91);
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.insertAtPos(7 , 110);
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.insertAtPos(4 , 101);
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.deleteFirst();
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.delteLast();
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();

    obj.deleteAtPos(4);
    cout<<"size is : "<<obj.size()<<endl;
    obj.display();
    return 0;
}