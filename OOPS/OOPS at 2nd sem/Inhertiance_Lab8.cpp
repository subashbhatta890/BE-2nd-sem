/*create a class person with data members Name and age. Derive a class Employeee from person with its data member employee_id.
Derive another class manager from employee with its data member department. Receive the data memmbers from each class's memeber 
department. Receive the data members from each class's member function and display the data of all the classed from the class manager*/
#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void getPersonData()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person
{
protected:
    int employee_id;

public:
    void getEmployeeData()
    {
        cout << "Enter Employee ID: ";
        cin >> employee_id;
    }

    void displayEmployee()
    {
        cout << "Employee ID: " << employee_id << endl;
    }
};

class Manager : public Employee
{
protected:
    string department;

public:
    void getManagerData()
    {
        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManager()
    {
        cout << "\n----- Manager Details -----" << endl;
        displayPerson();
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m;

    m.getPersonData();
    m.getEmployeeData();
    m.getManagerData();

    m.displayManager();

    return 0;
}
