// WAP to initialize name, roll, and marks of student using default,
// parameterized and copy constructor and display the information

#include<iostream>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float marks;

public:
    // 1. Default Constructor
    Student() {
        cout<<"Enter roll:";
        cin>>roll;
        cout<<"Enter name:";
        cin>>name;
        cout<<"Enter Marks:";
        cin>>marks;
    }

    // 2. Parameterized Constructor
    Student(int r, string n, float m) {
        roll = r;
        name = n;
        marks = m;
    }

    // 3. Copy Constructor
    Student(Student &s) {
        roll = s.roll;
        name = s.name;
        marks = s.marks;
    }

    void display() {
        cout << "\nRoll Number: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    // Default constructor object
    Student s1;

    // Parameterized constructor object
    Student s2(10, "Hari", 80);

    // Copy constructor object
    Student s3(s2);

    cout << "Default Constructor Output:";
    s1.display();

    cout << "\nParameterized Constructor Output:";
    s2.display();

    cout << "\nCopy Constructor Output:";
    s3.display();

    return 0;
}
