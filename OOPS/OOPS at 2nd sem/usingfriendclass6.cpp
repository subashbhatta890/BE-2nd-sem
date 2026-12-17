//wap a where one class is friend of another and calculate square of private data 
#include<iostream>
using namespace std;

class Number
{
private:
    int n;

public:
    void input()
    {
        cout << "Enter a number: ";
        cin >> n;
    }

    friend class Square;
};

class Square
{
public:
    void calculate(Number obj)
    {
        cout << "Square = " << obj.n * obj.n << endl;
    }
};

int main()
{
    Number obj1;
    Square obj2;

    obj1.input();
    obj2.calculate(obj1);

    return 0;
}
