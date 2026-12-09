#include <iostream>
using namespace std;

class faculty
{
public:
    int id;
    string name;
    string department;
    bool book;

public:
    faculty()
    {
        this->id = 0;
        this->name = "";
        this->department = "";
        book = false;
    }

    faculty(int id, string name, string department)
    {
        this->id = id;
        this->name = name;
        this->department = department;
    }
};

class Database
{
public:
    faculty *table;

    Database()
    {
        table = new faculty[10];

        for (int i = 0; i < 10; i++)
        {
            table[i].id = i;
        }
    }

    int hashFunction(int id)
    {
        return id % 10;
    }

    void insert(int id, string name, string department)
    {
        id = hashFunction(id);
        int index = id;

        // all table index is false right now
        while (true)
        {
            cout<<id<<endl;

            if (table[index].book == false)
            {
                table[index].book = true;
                table[index].name = name;
                table[index].department = department;
                table[index].id = id;
                break;
            }

            index = (index + 1) % 10;

            if(index == id)
            {
                cout<<"Place are all filled"<<endl;
                return;
            }
        }
    }

    void display()
    {
        for (int i = 0; i < 10; i++)
        {
            cout<<i<<" "<< table[i].id << " " << table[i].name << " " << table[i].department << " " << table[i].book << endl;
        }
    }
};

int main()
{
    Database obj;
    int choice = 0;
    do
    {
        cout<<"Enter 1 To insert the Data : "<<endl;
        cout<<"Enter 2 to display the database : "<<endl;
        cout<<"Enter choice : "<<endl;
        cin>>choice;
        if(choice == 1)
        {
            int id;
            string name , department;

            cout<<"enter id : ";
            cin>>id;
            cout<<"Enter name : "<<endl;
            cin>>name ;
            cout<<"Enter department : "<<endl;
            cin>>department;

            obj.insert(id , name , department);
        }
        else if(choice == 2)
        {
            obj.display();
        }
        else
        {
            cout<<"Entert eh wrong choice";
        }
    } while (true);
    
    return 0;
}