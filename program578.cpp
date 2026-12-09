#include<iostream>
using namespace std;

class node
{
    public : 
        int data;
        node * right;
        node * left;
    node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

node * head = NULL;

void insert(int data)
{
    node * newn = new node(data);
    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        node * temp = head;

        while (true)
        {
            if(data < temp->data)
            {
                if(temp->left == NULL)
                {
                    temp->left = newn;
                    break;;
                }
                temp = temp->left;
            }
            else if(data > temp->data)
            {
                if(temp->right == NULL)
                {
                    temp->right = newn;
                    break;;
                }
                temp = temp->right;
            }
            else if(data == temp->data)
            {
                cout<<"Data is alredy present in node"<<endl;
                break;
            }
        }
        
    }
}

// node * insertInBstNonRecursive(node * root , int data)
// {

//     if(root == NULL)
//     {
//         return new node(data);
//     }

//     if(data > root->data)
//     {
//         root->right = insertInBstNonRecursive(root->right , data);
//     }

//     if(data < root->data)
//     {
//         root->left = insertInBstNonRecursive(root->left , data);
//     }

//     return root;
// }


// Problem cones the pass by refrence here
void recursive(node * &root , int data)
{
    if(root == NULL)
    {
        root = new node(data);
        return;
    }

    if(data < root->data)
    {
        if(root->left == NULL)
        {
            root->left = new node(data);
            return;
        }
        recursive(root->left , data);
    }
    else if(data > root->data)
    {
        if(root->right == NULL)
        {
            root->right = new node(data);
            return;
        }

        recursive(root->right , data);
    }
    else if(data == root->data)
    {
        cout<<"Node is alredy is prestnt"<<endl;
        return;
    }
}

void inorder(node *root)
{
    if(root == NULL)
    {
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{


    // insert(45);
    // insert(1);
    // insert(12);
    // insert(23);

    // insert(25);
    // insert(11);
    // insert(87);

    recursive(head , 45);
    recursive(head , 1);
    recursive(head , 12);
    recursive(head , 15);
    inorder(head);
    return 0;
}


