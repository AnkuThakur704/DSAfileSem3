#include <iostream>
#include <climits>
using namespace std;
void push(int arr[], int n)
{
    int i = 0;
    int count = 0;
    while (arr[i] != INT_MIN && i < n)
    {
        count++;
        i++;
    }
    cout << "enter the element to push:";
    cin >> arr[count];
}
void pop(int arr[],int n){
    if(arr[0]==INT_MIN){
        cout<<"Stack is empty, nothing to pop."<<endl;
        return;
    }
    int i = 0;
    int count = 0;
    while (arr[i] != INT_MIN && i < n)
    {
        count++;
        i++;
    }
    arr[count-1] = INT_MIN;

}
void peek(int arr[],int n){
    if(arr[0]==INT_MIN){
        cout<<"Stack is empty."<<endl;
        return;
    }
    int i = 0;
    int count = 0;
    while (arr[i] != INT_MIN && i < n)
    {
        count++;
        i++;
    }
    cout<<"Current top: "<<arr[count-1]<<endl;
}
int main()
{
    int n;
    cout << "Enter the size of stack:";
    cin >> n;
    int *stack = new int[n];
    for (int i = 0; i < n; i++)
    {
        stack[i] = INT_MIN;
    }
    int option = 0;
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
            push(stack, n);
        }
        else if (option == 2)
        {
            pop(stack,n);
        }
        else if (option == 3)
        {
            peek(stack,n);
        }
        else if (option == 0)
        {
            cout << "Exited";
        }
        else if (option = 4)
        {
            cout<<"Stack:"<<endl;
            int i=0;
            while (stack[i] != INT_MIN && i < n){
                cout<<stack[i]<<" ";
                i++;
            }
            cout<<endl;
        }
        else
        {
            cout << "Not a valid input";
        }
    } while (option != 0);

    delete[] stack;
}