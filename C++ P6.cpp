#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(int a, int b)
{
    return (float)a / b;
}

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << add(a, b);
            break;

        case 2:
            cout << subtract(a, b);
            break;

        case 3:
            cout << multiply(a, b);
            break;

        case 4:
            if(b != 0)
                cout << divide(a, b);
            else
                cout << "Division not possible";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
