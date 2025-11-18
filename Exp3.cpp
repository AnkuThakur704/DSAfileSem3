#include <iostream>
#include <algorithm> 
using namespace std;
int main()
{
    int n;
    cout << "Enter the size of array:";
    cin >> n;
    int *arr = new int[n + 1];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter the " << i << " element of array:";
        cin >> arr[i];
    }
    sort(arr,arr+n);
    int e;
    cout << "Enter the element for searching:";
    cin >> e;
    int start = 0;
    int end = n - 1;

    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == e)
        {
            cout << "Found at: " << mid << endl;
            for (int j = mid; j < n; j++)
            {
                arr[j] = arr[j + 1];
            }
            n--;
            break;
        }
        else if (arr[mid] > e)
        {
            end = mid - 1;
            start = start;
        }
        else
        {
            start = mid + 1;
            end = end;
        }
    }
    if (start > end)
    {
        cout << "not found"<<endl;
        if (start > end)
        { 
            cout << "inserting at index " << start << endl;

            for (int i = n; i > start; i--)
            {
                arr[i] = arr[i - 1];
            }

           
            arr[start] = e;
            n++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    delete[] arr;
}
