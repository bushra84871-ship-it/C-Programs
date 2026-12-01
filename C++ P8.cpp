#include <iostream>
using namespace std;

void prime(int n)
{
    int count = 0;

    for(int i = 1; i <= n; i++)
    {
        if(n % i == 0)
            count++;
    }

    if(count == 2)
        cout << "Prime Number";
    else
        cout << "Not a Prime Number";
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int n;
    cout << "Enter a number: ";
    cin >> n;

    prime(n);

    return 0;
}
