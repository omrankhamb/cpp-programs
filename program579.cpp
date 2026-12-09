#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    class to create the node structure :

*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class node
{
public:
    int data;
    node *right;
    node *left;
    node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    creating the actaul the Binary search tree
    the tree must contain the node
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
node *head = NULL;
void insert(int data)
{
    node *newn = new node(data);
    if (head == NULL)
    {
        head = newn;
    }
    else
    {
        node *temp = head;

        while (true)
        {
            if (data < temp->data)
            {
                if (temp->left == NULL)
                {
                    temp->left = newn;
                    break;
                    ;
                }
                temp = temp->left;
            }
            else if (data > temp->data)
            {
                if (temp->right == NULL)
                {
                    temp->right = newn;
                    break;
                }
                temp = temp->right;
            }
            else if (data == temp->data)
            {
                cout << "Data is alredy present in node" << endl;
                break;
            }
        }
    }
}
node *inorderSuccessor(node *root);
node *del(node *root);

void deleteFromTheBST(node *&root, int data)
{
    // delete root node
    if (root != NULL && root->data == data)
    {
        root = del(root);
        return;
    }

    node *temp = root;

    while (temp != NULL)
    {
        if (data < temp->data)
        {
            if (temp->left != NULL && temp->left->data == data)
            {
                temp->left = del(temp->left);
                return;
            }

            temp = temp->left;
        }
        else if (data > temp->data)
        {
            if (temp->right != NULL && temp->right->data == data)
            {
                temp->right = del(temp->right);
                return;
            }

            temp = temp->right;
        }
        else
        {
            return;
        }
    }
}

node *del(node *root)
{
    // leaf node
    if (root->left == NULL && root->right == NULL)
    {
        delete root;
        return NULL;
    }

    // only right child
    if (root->left == NULL)
    {
        node *temp = root->right;
        delete root;
        return temp;
    }

    // only left child
    if (root->right == NULL)
    {
        node *temp = root->left;
        delete root;
        return temp;
    }

    // two children
    node *successor = inorderSuccessor(root->right);

    root->data = successor->data;

    root->right = deleteSuccessor(root->right, successor->data);

    return root;
}

node *inorderSuccessor(node *root)
{
    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

node *deleteSuccessor(node *root, int data)
{
    node *parent = NULL;
    node *curr = root;

    while (curr != NULL)
    {
        if (curr->data == data)
        {
            if (parent == NULL)
            {
                node *temp = curr->right;
                delete curr;
                return temp;
            }

            parent->left = curr->right;
            delete curr;
            return root;
        }

        parent = curr;
        curr = curr->left;
    }

    return root;
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    creating the actaul the Binary search tree
    the tree must contain the node
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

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

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    to find in the node and then add to its correct position
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Problem cones the pass by refrence here
void recursive(node *&root, int data)
{
    if (root == NULL)
    {
        root = new node(data);
        return;
    }

    if (data < root->data)
    {
        if (root->left == NULL)
        {
            root->left = new node(data);
            return;
        }
        recursive(root->left, data);
    }
    else if (data > root->data)
    {
        if (root->right == NULL)
        {
            root->right = new node(data);
            return;
        }

        recursive(root->right, data);
    }
    else if (data == root->data)
    {
        cout << "Node is alredy is prestnt" << endl;
        return;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Inorder Traversal of the tree
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void inorder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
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

    recursive(head, 40);
    recursive(head, 20);
    recursive(head, 60);
    recursive(head, 10);
    recursive(head, 30);
    recursive(head, 50);
    recursive(head, 70);
    recursive(head, 28);
    inorder(head);

    deleteFromTheBST(head, 20);
    cout << endl;
    inorder(head);
    return 0;
}
