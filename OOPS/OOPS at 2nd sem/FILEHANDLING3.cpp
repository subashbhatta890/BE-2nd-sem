/* WAP that stores objects of Student class
   (data members: roll, name, university)
   into a file and reads the values from the file
   and displays them on the console.
*/

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Student
{
public:
    int roll;
    string name;
    string university;

    void input()
    {
        cout << "Enter Roll No: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter University Name: ";
        cin >> university;
    }

    void display()
    {
        cout << "Roll No   : " << roll << endl;
        cout << "Name      : " << name << endl;
        cout << "University: " << university << endl;
    }
};

int main()
{
    Student s;

    // Write object data to file
    ofstream fout("student.txt");

    s.input();

    fout << s.roll << endl;
    fout << s.name << endl;
    fout << s.university << endl;

    fout.close();

    // Read object data from file
    ifstream fin("student.txt");

    fin >> s.roll;
    fin >> s.name;
    fin >> s.university;

    fin.close();

    cout << "\nData Read from File\n";
    cout << "-------------------" << endl;
    s.display();

    return 0;
}
