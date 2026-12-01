#include <iostream>
using namespace std;

int search(int arr[], int n, int key)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
            return i;
    }

    return -1;
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int arr[5] = {10, 20, 30, 40, 50};
    int key;

    cout << "Enter element to search: ";
    cin >> key;

    int result = search(arr, 5, key);

    if(result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Element not found";

    return 0;
}
