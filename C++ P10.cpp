#include <iostream>
using namespace std;

int largest(int arr[], int size)
{
    int max = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int arr[5] = {12, 45, 23, 67, 10};

    cout << "Largest = " << largest(arr, 5);

    return 0;
}
