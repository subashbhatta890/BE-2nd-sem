//2.Write a c++ program to create structure called employee for 5 employee with name, age, salary, post and finally 
//display the details of those empoyees whose salary is greeater than 50000 
#include<iostream>
using namespace std;

struct Employee
{
    char name[50];
    int age;
    float salary;
    char post[50];
};

int main()
{
    Employee e[2];

    // Input details
    for(int i = 0; i < 2; i++)
    {
        cout << "\nEnter details of Employee " << i + 1 << endl;

        cout << "Enter name: ";
        cin >> e[i].name;

        cout << "Enter age: ";
        cin >> e[i].age;

        cout << "Enter salary: ";
        cin >> e[i].salary;

        cout << "Enter post: ";
        cin >> e[i].post;
    }

    // Display details
    cout << "\nEmployees having salary greater than 50000:\n";

    int found = 0;

    for(int i = 0; i < 2; i++)
    {
        if(e[i].salary > 50000)
        {
            found = 1;

            cout << "\nEmployee " << i + 1 << endl;
            cout << "Name = " << e[i].name << endl;
            cout << "Age = " << e[i].age << endl;
            cout << "Salary = " << e[i].salary << endl;
            cout << "Post = " << e[i].post << endl;
        }
    }

    if(found == 0)
    {
        cout << "No employee has salary greater than 50000.";
    }

    return 0;
}
