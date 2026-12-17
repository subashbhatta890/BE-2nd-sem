//2.Write a c++ program to create class called demo. input name, age, marks in 4 subject as a class variable. implement appropriate function to input 
//display the details the total% along with their name and age. use one function inside private section 
#include<iostream>
using namespace std;

class Demo
{
private:
    string name;
    int age;
    float s1, s2, s3, s4;
    void get_data()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter Marks of s1, s2, s3, s4 subject: ";
        cin >>s1>>s2>>s3>>s4;
    }
	public:
    void display_data()
    {
    	get_data();
        cout<<"name, age & percentage is:"<<name<<" "<<age<<" "<<(s1+s2+s3+s4)/4<<"%";
        
    }
};

int main()
{
    Demo d;
    d.display_data();
    return 0;
}
