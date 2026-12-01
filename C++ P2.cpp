#include <iostream>
using namespace std;

void reverseArray(int *p, int n)
{
    int *start = p;
    int *end = p + n - 1;

    while(start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    cout << "Reversed Array: ";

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

    reverseArray(arr, 5);

    return 0;
}
