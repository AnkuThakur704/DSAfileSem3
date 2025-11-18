#include <iostream>
#include <string>
using namespace std;
class Students
{
public:
    string name;
    int rollno;
    Students(string n, int r)
    {
        name = n;
        rollno = r;
    }
};
struct Node
{
    Students data;
    Node *next;
    Node(Students s) : data(s), next(nullptr) {}
};
class Linkedlist
{
    Node *head;

public:
    Linkedlist() { head = nullptr; }
    void insertatbegin(Students s)
    {
        Node *newNode = new Node(s);
        newNode->next = head;
        head = newNode;
    }
    void insertatend(Students s)
    {
        Node *newNode = new Node(s);
        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
    void insertatpos(Students s, int pos)
    {
        pos = pos -1;
        if (pos == 0)
        {
            insertatbegin(s);
            return;
        }

        Node *newNode = new Node(s);
        Node *temp = head;

        for (int i = 0; i < pos - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "Position out of range\n";
            delete newNode;
            return;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void deleteatpos(int pos)
    {
        pos = pos-1;
        if (head == nullptr)
            return;
        Node *temp = head;

        if (pos == 0)
        {
            head = head->next;
            delete temp;
            return;
        }

        for (int i = 0; i < pos - 1 && temp->next != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp->next == nullptr)
            return;

        Node *toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
    }
    void display()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data.rollno << " - " << temp->data.name << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};
int main()
{
    Linkedlist list;
    int choice;

    do
    {
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete at Position\n";
        cout << "5. Display List\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string name;
            int roll;
            cout << "Enter name and roll no: ";
            cin >> name >> roll;
            cout<<endl<<endl<<endl;
            list.insertatbegin(Students(name, roll));
            break;
        }
        case 2:
        {
            string name;
            int roll;
            cout << "Enter name and roll no: ";
            cin >> name >> roll;
            cout<<endl<<endl<<endl;
            list.insertatend(Students(name, roll));
            break;
        }
        case 3:
        {
            string name;
            int roll, pos;
            cout << "Enter name, roll no, position: ";
            cin >> name >> roll >> pos;
            cout<<endl<<endl<<endl;
            list.insertatpos(Students(name, roll), pos);
            break;
        }
        case 4:
        {
            int pos;
            cout << "Enter position to delete: ";
            cin >> pos;
            cout<<endl<<endl<<endl;
            list.deleteatpos(pos);
            break;
        }
        case 5:
        {
            list.display();
            cout<<endl<<endl<<endl;
            break;
        }
        case 0:
            cout << "Exitied";
            break;
        }
    } while (choice != 0);

    return 0;
}