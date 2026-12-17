// WAP to perform addition of two private data of different classes using friend function

#include<iostream>
using namespace std;

class B;   // Forward declaration

class A
{
private:
    int a;

public:
    void inputA()
    {
        cout << "Enter value of a: ";
        cin >> a;
    }

    friend void calculate(A, B);
};

class B
{
private:
    int b;

public:
    void inputB()
    {
        cout << "Enter value of b: ";
        cin >> b;
    }

    friend void calculate(A, B);
};

void calculate(A x, B y)
{
    int sum;
    sum = x.a + y.b;

    cout << "Sum = " << sum << endl;
}

int main()
{
    A obj1;
    B obj2;

    obj1.inputA();
    obj2.inputB();

    calculate(obj1, obj2);

    return 0;
}
