// WAP to create a classes called class1 and class 2 with each of having one private member. ADD member function to set a value ( say value) one each class.
//add one more function max() that is friendly to both  classes. max() function should compare two private member of two classes and show maximum
//create one-one obj of each class and then set a value on them. Display the maximum number among them 

#include<iostream>
using namespace std;

class classB;   // Forward declaration

class classA
{
private:
    int a; 

public:
    void setvalue()
    {
        cout << "Enter value of a: ";
        cin >> a;
    }

    friend void max(classA, classB);
};

class classB: public classA
{
private:
    int b;

public:
    void setvalue()
    {
        cout << "Enter value of b: ";
        cin >> b;
    }

    friend void max(classA, classB);
};

void max(classA x, classB y)
{
    if (x.a > y.b)
        cout << x.a << " is maximum";
    else
        cout << y.b << " is maximum";
}

int main()
{
    classA obj1;
    classB obj2;

    obj1.setvalue();
    obj2.setvalue();

    max(obj1, obj2);

    return 0;
}
