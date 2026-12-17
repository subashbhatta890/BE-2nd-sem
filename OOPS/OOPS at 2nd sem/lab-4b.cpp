//create a class employee with data member code, name, address, salary. create a constructor to initialize the member of the class. Also, create another constructor so that we can create an object from another obejct. define member function display() to display the information of the class 
#include <iostream>
using namespace std;

class Employee {
private:
    int code;
    string name;
    string address;
    float salary;

public:
    // Parameterized Constructor
    Employee(int c, string n, string a, float s) {
        code = c;
        name = n;
        address = a;
        salary = s;
    }

    // Copy Constructor
    Employee(const Employee &e) {
        code = e.code;
        name = e.name;
        address = e.address;
        salary = e.salary;
    }

    // Member function to display information
    void display() {
        cout << "Employee Code: " << code << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Employee Address: " << address << endl;
        cout << "Employee Salary: " << salary << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    // Creating object using parameterized constructor
    Employee e1(101, "Ram", "Kathmandu", 50000);

    // Creating object using copy constructor
    Employee e2 = e1;

    cout << "Original Employee Details:" << endl;
    e1.display();

    cout << "Copied Employee Details:" << endl;
    e2.display();

    return 0;
}
