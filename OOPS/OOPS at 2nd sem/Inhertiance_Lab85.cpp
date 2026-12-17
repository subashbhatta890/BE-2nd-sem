/*	WAp to realize the following figure with necessary member function to create and retrieve individual information. Every class should contains at 
at least one constructor and should be inherited to other classes as well*/
#include<iostream>
using namespace std;

class University
{
protected:
    string universityName, address;

public:
    // Constructor
    University()
    {
        cout << "Enter University Name: ";
        cin >> universityName;

        cout << "Enter University Address: ";
        cin >> address;
    }

    void displayUniversity()
    {
        cout << "\nUniversity Name : " << universityName << endl;
        cout << "Address         : " << address << endl;
    }
};

class Affiliated_College : public University
{
protected:
    string collegeName;
    int code;

public:
    // Constructor
    Affiliated_College()
    {
        cout << "Enter College Name: ";
        cin >> collegeName;

        cout << "Enter College Code: ";
        cin >> code;
    }

    void displayCollege()
    {
        cout << "College Name    : " << collegeName << endl;
        cout << "College Code    : " << code << endl;
    }
};

class Student : public Affiliated_College
{
private:
    string studentName, program;
    int roll;

public:
    // Constructor
    Student()
    {
        cout << "Enter Student Name: ";
        cin >> studentName;

        cout << "Enter Program: ";
        cin >> program;

        cout << "Enter Roll Number: ";
        cin >> roll;
    }

    void displayStudent()
    {
        cout << "Student Name    : " << studentName << endl;
        cout << "Program         : " << program << endl;
        cout << "Roll Number     : " << roll << endl;
    }
};

int main()
{
    Student s;

    cout << "\n========== Student Information ==========\n";

    s.displayUniversity();
    s.displayCollege();
    s.displayStudent();

    return 0;
}
