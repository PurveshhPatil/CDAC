#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empID;
    string empName;
    double empSalary;
    double grossSalary;

public:
    void setEmployee(int id, string name, double salary) {
        empID = id;
        empName = name;
        empSalary = salary;
    }

    void calculateGrossSalary() {
        if (empSalary <= 5000)
            grossSalary = empSalary + (empSalary * 0.10);
        else if (empSalary <= 10000)
            grossSalary = empSalary + (empSalary * 0.15);
        else
            grossSalary = empSalary + (empSalary * 0.20);
    }

    void displayEmployeeDetails() {
        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << empName;
        cout << "\nBasic Salary: Rs." << empSalary;
        cout << "\nGross Salary: Rs." << grossSalary << endl;
    }

    void updateEmployee(string name, double salary) {
        empName = name;
        empSalary = salary;
        cout << "Employee details updated.\n";
    }
};

int main() {
    Employee emp;
    int choice;

    do {
        cout << "\n--- Employee Payroll Menu ---";
        cout << "\n1. Add Employee";
        cout << "\n2. Calculate Gross Salary";
        cout << "\n3. Display Employee Details";
        cout << "\n4. Update Employee Information";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int id;
            string name;
            double salary;

            cout << "Enter Employee ID: ";
            cin >> id;
            cout << "Enter Employee Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Basic Salary: ";
            cin >> salary;

            emp.setEmployee(id, name, salary);
            break;
        }

        case 2:
            emp.calculateGrossSalary();
            cout << "Gross salary calculated.\n";
            break;

        case 3:
            emp.displayEmployeeDetails();
            break;

        case 4: {
            string name;
            double salary;

            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter New Salary: ";
            cin >> salary;

            emp.updateEmployee(name, salary);
            break;
        }

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}