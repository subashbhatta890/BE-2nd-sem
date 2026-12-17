#include <iostream>
using namespace std;

class Student {
private:
    int age;

public:
    // Parameterized Constructor
    Student(int a) {
        age = a;
        cout << "Constructor called: Age initialized" << endl;
    }

    // Function to display age
    void display() {
        cout << "Student Age: " << age << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called: Object destroyed" << endl;
    }
};

int main() {
    // Creating object and passing value to constructor
    Student s1(18);

    s1.display();

    return 0;
}
