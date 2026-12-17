//2.Write a c++ program to create class person with data members name, age, address and citizenship number. wap to initialize the value of the person.
//assign citizenship number if the age of the person is greater than 16 othersiwse assign value zero to citizenship number. also create a function
//to display the value 
#include<iostream>
using namespace std;

class Person
{
private:
    string name, address;
    int age;
    double citizenship_num;

public:
    void get_data()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter address: ";
        cin >> address;

        cout << "Enter age: ";
        cin >> age;

        if(age > 16)
        {
            cout << "Enter citizenship number: ";
            cin >> citizenship_num;
        }
        else
        {
            cout << "Person is not eligible for citizenship card.\n";
            citizenship_num = 0;
        }
    }

    void display_data()
    {
        cout << "\nPerson Details\n";

        cout << "Name = " << name << endl;
        cout << "Address = " << address << endl;
        cout << "Age = " << age << endl;
        cout << "Citizenship Number = " << citizenship_num << endl;
    }
};

int main()
{
    Person p;

    p.get_data();
    p.display_data();

    return 0;
}
