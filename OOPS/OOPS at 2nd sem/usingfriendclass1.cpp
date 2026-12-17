// WAP to input marks of a student in 4 subjects,
// calculate total marks and average using friend function.

#include<iostream>
using namespace std;

class Student
{
private:
    int m1, m2, m3, m4;

public:
    void input_marks()
    {
        cout << "Enter marks of 4 subjects: ";
        cin >> m1 >> m2 >> m3 >> m4;
    }

    friend void calculate(Student s);
};

void calculate(Student s)
{
    float total, avg;

    total = s.m1 + s.m2 + s.m3 + s.m4;
    avg = total / 4;

    cout << "Total = " << total << endl;
    cout << "Average = " << avg << endl;
}

int main()
{
    Student s;

    s.input_marks();
    calculate(s);

    return 0;
}
