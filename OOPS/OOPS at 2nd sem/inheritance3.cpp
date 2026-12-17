/* create a class stduent with two data members to represent name and age use member function to read and print those data to represent room number.
derive another class called day-scholar from class student with member data to represent address of student.
in both derived class use function to read and print respective data */
#include<iostream>
using namespace std;

class Student
{
protected:
    string name;
    int age;
    int room_no;

public:
    void readStudent()
    {
        cout<<"Enter Name: ";
        cin>>name;

        cout<<"Enter Age: ";
        cin>>age;

        cout<<"Enter Room Number: ";
        cin>>room_no;
    }

    void printStudent()
    {
        cout<<"\n--- Student Details ---";
        cout<<"\nName        : "<<name;
        cout<<"\nAge         : "<<age;
        cout<<"\nRoom Number : "<<room_no;
    }
};

class DayScholar : public Student
{
private:
    string address;

public:
    void read()
    {
        cout<<"Enter Address: ";
        cin>>address;
    }

    void print()
    {

        cout<<"\nAddress     : "<<address<<endl;
    }
};

int main()
{
    DayScholar obj;

    obj.readStudent();
    obj.read();
    obj.printStudent();
    obj.print();
    return 0;
}
