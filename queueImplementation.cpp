//Queue Implementation by Array and Linkedlist
#include <iostream>
using namespace std;

#define MAX 100
class ArrayQueue
{
    int *arr;
    int front;
    int rear;
    int size;

public:
    ArrayQueue(int s)
    {
        size = s;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    ~ArrayQueue()
    {
        delete[] arr;
    }

    void enqueue(int x)
    {
        if (rear == size - 1)
        {
            cout << "Queue is full!" << endl;
            return;
        }
        if (front == -1)
            front = 0;
        rear++;
        arr[rear] = x;
    }
    void dequeue()
    {
        if (front > rear)
        {
            cout << "Queue is empty, nothing to dequeue" << endl;
        }
        else
        {
            cout << "Removed " << arr[front] << endl;
            front++;
            if (front > rear)
            {                            // to make the queue empty
                front = 0;
                rear = -1;
            }
        }
    }

    void display()
    {
        if (front == -1 || front > rear)
        {
            cout << "Nothing to display." << endl;
            return;
        }
        cout << "Current Queue:" << endl;
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

class LinkedListQueue
{
    Node *front;
    Node *rear;

public:
    LinkedListQueue()
    {
        front = nullptr;
        rear = nullptr;
    }
    ~LinkedListQueue()
    {
        while (front != nullptr)
        {
            Node *temp = front;
            front = front->next;
            delete temp;
        }
        rear = nullptr;
    }

    void enqueue(int x)
    {
        Node *temp = new Node(x);
        if (rear == nullptr)
        { 
            front = rear = temp;
            return;
        }
        rear->next = temp;
        rear = temp;
    }

    void dequeue()
    {
        if (front == nullptr)
        {
            cout << "Queue is empty, nothing to dequeue" << endl;
            return;
        }
        Node *temp = front;
        cout << "Removed " << temp->data << endl;
        front = front->next;
        if (front == nullptr)
            rear = nullptr;
        delete temp;
    }

    void display()
    {
        if (front == nullptr)
        {
            cout << "Nothing to display." << endl;
            return;
        }
        cout << "Current Queue:" << endl;
        Node *temp = front;
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    int choice;
    cout << "Choose Queue Implementation:\n";
    cout << "1. Array-based Queue\n";
    cout << "2. Linked List-based Queue\n";
    cin >> choice;

    if (choice == 1)
    {
        int size;
        cout << "Enter the size of the array queue: ";
        cin >> size;
        ArrayQueue q(size);

        int option;
        do
        {
            cout << "\n1 to enqueue" << endl;
            cout << "2 to dequeue" << endl;
            cout << "3 to display" << endl;
            cout << "0 to exit" << endl;
            cin >> option;

            if (option == 1)
            {
                int x;
                cout << "Enter element to enqueue: ";
                cin >> x;
                q.enqueue(x);
            }
            else if (option == 2)
            {
                q.dequeue();
            }
            else if (option == 3)
            {
                q.display();
            }
        } while (option != 0);
    }
    else if (choice == 2)
    {
        LinkedListQueue q;

        int option;
        do
        {
            cout << "\n1 to enqueue" << endl;
            cout << "2 to dequeue" << endl;
            cout << "3 to display" << endl;
            cout << "0 to exit" << endl;
            cin >> option;

            if (option == 1)
            {
                int x;
                cout << "Enter element to enqueue: ";
                cin >> x;
                q.enqueue(x);
            }
            else if (option == 2)
            {
                q.dequeue();
            }
            else if (option == 3)
            {
                q.display();
            }
        } while (option != 0);
    }
    else
    {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
