#include <iostream>
using namespace std;


struct node
{
    int data;
    node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

PNODE createnode(int data)
{
    PNODE newn = (PNODE)malloc(sizeof(PNODE));

    newn->data = data;
    newn->next = NULL;

    return newn;
}

void insertFirst(PPNODE first, int data)
{

    PNODE newn = createnode(data);
    if ((*first) == NULL)
    {
        (*first) = newn;
    }
    else
    {
        newn->next = (*first);
        (*first) = newn;
    }
}

int countNode(PNODE);
void insertLast(PPNODE first, int data)
{

    PNODE newn = createnode(data);
    if ((*first)->next == NULL)
    {
        (*first) = newn;
    }
    else
    {
        PNODE temp = (*first);

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void insertAtPos(PPNODE first, int data , int pos)
{
    
    if(pos == 0)
    {
        insertFirst(first , data);
    }
    else if(pos == (countNode(*first) + 1))
    {
        insertLast(first , data);
    }
    else
    {
        int i = 0 ;
        PNODE newn = createnode(data);
        PNODE temp = (*first);

        for(i = 0 ; i < pos  - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
    

}



void display(PPNODE first)
{

    if ((*first) == NULL)
    {
        return;
    }
    PNODE temp = (*first);

    while (temp)
    {
        cout << temp->data<<"->";
        temp = temp->next;
    }

    cout << endl;
}

int countNode(PNODE temp)
{
    int count = 0;
    while(temp!= NULL)
    {
        temp = temp->next;
        count++;
    }

    return count;
}

int main()
{


    PNODE head = NULL;

    insertFirst(&head , 51);
    insertFirst(&head , 21);
    insertFirst(&head , 11);


    insertLast(&head , 81);
    insertLast(&head , 91);

    insertAtPos(&head , 544 , 7);


    display(&head);
    return 0;
}