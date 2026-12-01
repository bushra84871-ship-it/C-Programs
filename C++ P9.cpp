#include <iostream>
using namespace std;

void reverse(int arr[], int size)
{
    for(int i = size - 1; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int arr[5] = {1, 2, 3, 4, 5};

    cout << "Reverse array: ";
    reverse(arr, 5);

    return 0;
}
