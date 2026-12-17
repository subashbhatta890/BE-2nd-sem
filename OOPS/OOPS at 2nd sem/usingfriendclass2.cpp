// WAP to find the sum of two private number stored in a class 

#include<iostream>
using namespace std;

class A
{
private:
    int a, b;

public:
    void input()
    {
        cout << "Enter value of a and b: ";
        cin >>a>>b;
    }

    friend void calculate(A s);
};

void calculate(A s)
{
    int sum;

    sum = s.a+s.b;
    cout << "Sum =" << sum<< endl;
}

int main()
{
    A s;

    s.input();
    calculate(s);
    return 0;
}
