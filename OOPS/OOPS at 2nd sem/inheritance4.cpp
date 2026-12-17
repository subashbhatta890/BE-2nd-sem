/* create a class student with two data member represent name and age. 
use appropriate member function to read and print these data. 
Derive a class marks from student that has additional data member sessional1, sessional2 to store sessional marks. 
derive another class result from marks and add the sessional marks. 
use approriate member function to read and display data in the class */
#include<iostream>
using namespace std;

class Student
{
protected:
    string name;
    int age;

public:
    void readStudent()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayStudent()
    {
        cout << "\nName : " << name;
        cout << "\nAge  : " << age;
    }
};

class Marks : public Student
{
protected:
    float sessional1, sessional2;

public:
    void readMarks()
    {
        cout << "Enter Sessional 1 Marks & Sessional 2 Marks : ";
        cin >> sessional1>>sessional2;
    }

    void displayMarks()
    {
        cout << "\nSessional 1 Marks : " << sessional1;
        cout << "\nSessional 2 Marks : " << sessional2;
    }
};

class Result : public Marks
{
private:
    float total;

public:
    void calculate()
    {
        total = sessional1 + sessional2;
    }

    void displayResult()
    {
        displayStudent();
        displayMarks();
        cout << "\nTotal Marks : " << total << endl;
    }
};

int main()
{
    Result r;

    r.readStudent();
    r.readMarks();
    r.calculate();

    cout << "\n----- Student Result -----";
    r.displayResult();

    return 0;
}
