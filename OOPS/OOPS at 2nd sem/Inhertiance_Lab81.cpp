/* create a class person with attribute name and address. creaye another class student which is derived from class person and sutudent 
has its own attribute roll and marks. from student class using constructor initialize class person.
 write c++ program to display all the information of class student*/
 #include <iostream>
using namespace std;

class Person
{
protected:
    string name, address;

public:
    Person(string n, string a)
    {
        name = n;
        address = a;
    }
};

class Student : public Person
{
private:
    int roll;
    float marks;

public:
    Student(string n, string a, int r, float m)
        : Person(n, a)
    {
        roll = r;
        marks = m;
    }

    void display()
    {
        cout << "\n----- Student Information -----" << endl;
        cout << "Name    : " << name << endl;
        cout << "Address : " << address << endl;
        cout << "Roll    : " << roll << endl;
        cout << "Marks   : " << marks << endl;
    }
};

int main()
{
    string name, address;
    int roll;
    float marks;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Address: ";
    cin >> address;

    cout << "Enter Roll: ";
    cin >> roll;

    cout << "Enter Marks: ";
    cin >> marks;

    Student s(name, address, roll, marks);

    s.display();

    return 0;
}

