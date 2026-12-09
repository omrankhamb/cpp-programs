#include <iostream>
#include <string>
using namespace std;

int precedence(char ch)
{
    if (ch == '^')
    {
        return 3;
    }
    else if (ch == '/' || ch == '*')
    {
        return 2;
    }
    else if (ch == '+' || ch == '-')
    {
        return 1;
    }
    return 0;
}

template <class T>
class node
{
public:
    T data;
    node<T> *next;

public:
    node(T data)
    {
        this->data = data;
        this->next = NULL;
    }
};

template <class T>
class stack
{
    // pass by refrence
public:
    node<T> *first;

public:
    stack()
    {
        first = NULL;
    }

    void push(T data)
    {
        node<T> *newn = new node<T>(data);
        if ((first) == NULL)
        {
            (first) = newn;
        }
        else
        {
            newn->next = (first);
            first = newn;
        }
    }

    void pop()
    {

        if (first == NULL)
        {
            return;
        }
        else if (first->next == NULL)
        {
            delete first;
            first = NULL;
        }
        else
        {
            node<T> *temp = first;

            first = first->next;
            delete temp;
        }
    }

    T top()
    {
        if (isEmpty())
        {
            return T();
        }

        return first->data;
    }

    // pass by value
    void display()
    {
        node<T> *temp = first;
        while (temp != NULL)
        {
            cout << temp->data << " ->";
            temp = temp->next;
        }
        cout << endl;
    }

    bool isEmpty()
    {
        if (first == NULL)
        {
            return true;
        }
        return false;
    }
};

void createThePostFix(string str)
{

    string ans = "";

    stack<char> st;
    for (char ch : str)
    {
        if (ch >= 65 && ch <= 90)
        {
            ans += ch;
        }
        else if (ch == '(')
        {
            st.push(ch);
        }
        else if (ch == ')')
        {
            while (!st.isEmpty() && st.top() != '(')
            {
                ans += st.top();
                st.pop();
            }

            // check either the stack is empty or not
            // if not then the pop the element
            if (!st.isEmpty())
            {
                st.pop(); // Pop '(' safely
            }
        }
        else
        {
            // the satck should not become empty
            while (!st.isEmpty() && precedence(st.top()) >= precedence(ch))
            {
                ans += st.top();
                st.pop();
            }
            st.push(ch);
        }
        st.display();
     
    }

    while (!st.isEmpty())
    {
        ans += st.top();
        st.pop();
    }
       cout << ans;
}
int main()
{
    string str = "(A+B)*(C-D)";
    createThePostFix(str);
    return 0;
}