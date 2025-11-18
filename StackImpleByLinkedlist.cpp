#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
    node(int value)
    {
        data = value;
        next = nullptr;
    }
};
class Stack
{
    node *top;

public:
    Stack()
    {
        top = nullptr;
    }
    void push(int value)
    {
        node *newnode = new node(value);
        newnode->next = top;
        top = newnode;
    }
    void pop()
    {
        if (top == nullptr)
        {
            cout << "underflow"<<endl;
            return;
        }
        node *temp = top;
        top = top->next;
        delete temp;
    }
    void peek() {
        if (top == nullptr) {
            cout << "Stack is empty.\n";
        } else {
            cout << "Top element: " << top->data << endl;
        }
    }
    void display() {
    node* temp = top;   
    while (temp != nullptr) {
        cout << temp->data << " ";   
        temp = temp->next;           
    }
    cout << endl;
}

};
int main(){
    int option;
    Stack s;
    do
    {
        cout << "Menu" << endl;
        cout << "1 for push" << endl;
        cout << "2 for pop" << endl;
        cout << "3 for peek" << endl;
        cout << "4 to display the STACK" << endl;
        cout << "0 for exit" << endl;
        cin >> option;
        if (option == 1)
        {
            int value;
            cout<<"enter the vlaue:";
            cin>>value;
            s.push(value);
        }
        else if (option == 2)
        {
            s.pop();
        }
        else if (option == 3)
        {
            s.peek();
        }
        else if (option == 0)
        {
            cout << "Exited";
        }
        else if (option = 4)
        {
            cout<<"Stack:"<<endl;
            s.display();
            cout<<endl;
        }
        else
        {
            cout << "Not a valid input";
        }
    } while (option != 0);

}