#include <iostream>
using namespace std;

int search(int *p, int n, int key)
{
    for(int i = 0; i < n; i++)
    {
        if(*(p + i) == key)
            return i;
    }

    return -1;
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int arr[5] = {5, 10, 15, 20, 25};
    int key;

    cout << "Enter number to search: ";
    cin >> key;

    int result = search(arr, 5, key);

    if(result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Element not found";

    return 0;
}
