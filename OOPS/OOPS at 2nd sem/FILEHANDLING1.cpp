/* WAP that prompts the user to enter their name and age,
   writes the entered data into a file named "userinfo.txt",
   reads the details from the file and displays them on the console.
*/

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    string name;
    int age;

    // Writing data to file
    ofstream fout("userinfo.txt");

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Age: ";
    cin >> age;

    fout << name << endl;
    fout << age << endl;

    fout.close();

    // Reading data from file
    ifstream fin("userinfo.txt");

    fin >> name;
    fin >> age;

    cout << "\nData read from File:" << endl;
    cout << "Name : " << name << endl;
    cout << "Age  : " << age << endl;

    fin.close();

    return 0;
}
