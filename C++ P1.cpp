#include <iostream>
using namespace std;

struct Employee
{
    int code;
    float salary;
    char grade;
};

int main()
{
    cout << "Name: Syeda Bushra Zehra" << endl;
    cout << "SAP ID: 70194174" << endl;

    Employee e1, e2;

    cout << "Enter Code, Salary, and Grade for Employee 1: ";
    cin >> e1.code >> e1.salary >> e1.grade;

    cout << "Enter Code, Salary, and Grade for Employee 2: ";
    cin >> e2.code >> e2.salary >> e2.grade;

    cout << "\n--- Employee with Higher Salary ---" << endl;
    if (e1.salary > e2.salary)
        cout << "Code: " << e1.code << " | Salary: " << e1.salary << " | Grade: " << e1.grade << endl;
    else
        cout << "Code: " << e2.code << " | Salary: " << e2.salary << " | Grade: " << e2.grade << endl;

    return 0;
}
