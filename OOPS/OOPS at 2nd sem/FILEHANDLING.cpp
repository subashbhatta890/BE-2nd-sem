/* WAP to input record of n students (name, address and roll)
   and save to a file. Display the record of only those students
   whose address is Kathmandu.
*/

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    string name, address;
    int roll, n;

    ofstream fout("Student.txt");

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter Name: ";
        cin >> name;

        cout << "Enter Address: ";
        cin >> address;

        cout << "Enter Roll No: ";
        cin >> roll;

        fout << roll << endl;
        fout << name << endl;
        fout << address << endl;
    }

    fout.close();

    ifstream fin("Student.txt");

    cout << "\nStudents from Kathmandu:\n\n";

    while(fin >> roll >> name >> address)
    {
        if(address == "Kathmandu")
        {
            cout << "Roll No : " << roll << endl;
            cout << "Name    : " << name << endl;
            cout << "Address : " << address << endl;
            cout << "------------------------" << endl;
        }
    }

    fin.close();

    return 0;
}
