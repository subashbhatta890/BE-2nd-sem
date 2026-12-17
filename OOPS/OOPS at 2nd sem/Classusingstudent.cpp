//3.Write a c++ program to create class student with 3 data member name,faculty,rollno a function called read_data() to input the details of the students from the user 
// and a function called display_data() to display the details of  the student; in main fucntion create 3 objects of the class student anf for each object call both of the function  
#include<iostream>
using namespace std;

class Student
{
private:
    string name;
    string faculty;
    int rollno;

public:
    void read_data()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter faculty: ";
        cin >> faculty;
    }

    void display_data()
    {
        cout << "\nName of Student = " << name << endl;
        cout << "Roll No of Student = " << rollno << endl;
        cout << "Faculty = "<< faculty << endl;
        
    }
};

int main()
{
    Student s1, s2, s3;

    s1.read_data();
    s1.display_data();

    s2.read_data();
    s2.display_data();

    s3.read_data();
    s3.display_data();

    return 0;
}
