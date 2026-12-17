//develop a complete program for an institution which wishes to mainatain a database of its staff. Declare a base class STAFF which
//include staff-id and name. Now develop a records for the following staffs with the given information below.
//now delevelop a recors for the following staffs with the given information below. 
//lecturer(subject, department), administrative staff (post depaertment )
#include<iostream>
using namespace std;

class Staff
{
protected:
    int staff_id;
    string name;

public:
    void geta()
    {
        cout<<"Enter Staff ID: ";
        cin>>staff_id;
        cout<<"Enter Staff Name: ";
        cin>>name;
    }

    void show()
    {
        cout<<"Staff ID = "<<staff_id<<endl;
        cout<<"Name = "<<name<<endl;
    }
};

class Lecturer : public Staff
{
    string subject, department;

public:
    void input()
    {
        cout<<"Enter Subject: ";
        cin>>subject;
        cout<<"Enter Department: ";
        cin>>department;
    }

    void display()
    {
       show();
        cout<<"Subject = "<<subject<<endl;
        cout<<"Department = "<<department<<endl;
    }
};

class Administrative : public Staff
{
    string post, department1;

public:
    void getinput()
    {
        cout<<"Enter Post: ";
        cin>>post;
        cout<<"Enter Department: ";
        cin>>department1;
    }

    void display1()
    {
        show();
        cout<<"Post = "<<post<<endl;
        cout<<"Department = "<<department1<<endl;
    }
};

int main()
{
    Lecturer obj1;
    cout<<"Enter Lecturer Details"<<endl;
    obj1.geta();
    obj1.input();

    Administrative obj;
    cout<<"\nEnter Administrative Staff Details"<<endl;
    obj.geta();
    obj.getinput();

    cout<<"\nLecturer Details"<<endl;
    obj1.display();

    cout<<"\nAdministrative Staff Details"<<endl;
    obj.display1();

    return 0;
}
