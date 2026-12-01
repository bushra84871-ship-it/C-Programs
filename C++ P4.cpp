#include <iostream>
using namespace std;

void display(int *p, int n)
{
    cout << "Array Elements: ";

    for(int i = 0; i < n; i++)
    {
        cout << *(p + i) << " ";
    }
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int arr[5] = {10, 20, 30, 40, 50};

    display(arr, 5);

    return 0;
}
