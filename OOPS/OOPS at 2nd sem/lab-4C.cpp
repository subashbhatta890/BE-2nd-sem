//create a class named rectangle, use a constructor to initialize length and breadth. add a function to calculate and display the area. used a destructor to display a message when the object is destroyed 
#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float breadth;

public:
    // Constructor to initialize length and breadth
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
        cout << "Constructor called: Rectangle created" << endl;
    }

    // Function to calculate and display area
    void displayArea() {
        float area = length * breadth;
        cout << "Area of Rectangle: " << area << endl;
    }

    // Destructor
    ~Rectangle() {
        cout << "Destructor called: Rectangle object destroyed" << endl;
    }
};

int main() {
    // Creating object
    Rectangle r1(10, 5);

    r1.displayArea();

    return 0;
}
