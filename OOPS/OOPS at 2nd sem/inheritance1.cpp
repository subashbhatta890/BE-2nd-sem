//wap to get  inheritance by following figure  
#include<iostream>
using namespace std;

class A
{
   protected: int a;

public: 
    void geta()
    {
        cout<<"Enter the value of a: ";
        cin>>a;
    }
};

class B : public A
{
    int b;

public:
    void getb()
    {
        cout<<"Enter the value of b: ";
        cin>>b;
    }

    void sum()
    {
        cout<<"Sum = "<<a+b<<endl;
    }
};

class C : public A
{
    int c;

public:
    void getc()
    {
        cout<<"Enter the value of c: ";
        cin>>c;
    }

    void diff()
    {
        cout<<"Sub = "<<a-c<<endl;
    }
};

int main()
{
    B obj;
    obj.geta();
    obj.getb();
    obj.sum();

    C obj1;
    obj1.geta();
    obj1.getc();
    obj1.diff();

    return 0;
}
