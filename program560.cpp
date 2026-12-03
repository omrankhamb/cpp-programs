#include <iostream>
#include <stack>
#include <queue>
using namespace std;

struct node
{
    int data;
    node *left;
    node *right;
};

void insertInTree(node **root, int data)
{

    node *newn = new node;
    newn->data = data;
    newn->left = NULL;
    newn->right = NULL;

    if ((*root) == NULL)
    {
        (*root) = newn;
    }
    else
    {
        node *temp = (*root);
        queue<node *> q;
        q.push(temp);

        while (!q.empty())
        {
            temp = q.front();
            q.pop();

            if (temp->left == NULL)
            {
                temp->left = newn;
                break;
            }
            else
            {
                q.push(temp->left);
            }

            if (temp->right == NULL)
            {
                temp->right = newn;
                break;
            }
            else
            {
                q.push(temp->right);
            }
        }
    }
}

// Breadth First search
void levelOrder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        root = q.front();

        if (root != NULL)
            cout << root->data << " ";
        q.pop();

        if (root == NULL)
        {
            if (q.empty() == false)
            {
                cout << endl;
                q.push(NULL);
            }
            else
            {
                break;
            }
        }

        else
        {
            if (root->left != NULL)
            {
                q.push(root->left);
            }

            if (root->right != NULL)
            {
                q.push(root->right);
            }
        }
    }
}

void inOrder(node *temp)
{
    if (temp == NULL)
    {
        return;
    }

    cout << temp->data << " ";
    inOrder(temp->left);
    inOrder(temp->right);
}

void inOrderNonrecursive(node *root)
{
    stack<node *> st;

    while (true)
    {
        while (root != NULL)
        {
            st.push(root);
            root = root->left;
        }

        if (st.empty() == true)
        {
            break;
        }

        root = st.top();
        st.pop();
        cout << root->data << " ";
        root = root->right;
    }
}

void preOrderNonrecursive(node *root)
{
    stack<node *> st;

    while (true)
    {
        while (root != NULL)
        {
            cout << root->data << " ";
            st.push(root);
            root = root->left;
        }

        if (st.empty() == true)
        {
            break;
        }

        root = st.top();
        st.pop();
        root = root->right;
    }
}

int heightOfTree(node *root)
{

    if (root == NULL)
    {
        return 0;
    }

    return 1 + max(heightOfTree(root->left), heightOfTree(root->right));
}

int maxForTree(node *head)
{
    if (head == NULL)
    {
        return -1;
    }

    int lm = maxForTree(head->left);
    int rm = maxForTree(head->right);

    return max(head->data, max(lm, rm));
}
int main()
{

    node *head = NULL;

    insertInTree(&head, 21);
    insertInTree(&head, 33);
    insertInTree(&head, 41);
    insertInTree(&head, 51);

    cout << endl;
    inOrder(head);
    cout << endl;
    levelOrder(head);

    cout << endl;
    inOrderNonrecursive(head);

    cout << "\nHeight of the tree is : " << endl;
    cout << heightOfTree(head);

    cout<<"\nMaximum Of The Tree is : "<<endl;
    cout<< maxForTree(head);
    return 0;
}