// wap to demonstrate friend class 

#include<iostream>
using namespace std;

class A
{
private:
    int m1;

public:
    void input()
    {
        cout << "Enter value: ";
        cin >> m1;
    }

    friend void Display(A s);
};

void Display(A s)
{
    cout << " Display= " <<s.m1 << endl;
}

int main()
{
    A s;

    s.input();
    Display(s);

    return 0;
}
