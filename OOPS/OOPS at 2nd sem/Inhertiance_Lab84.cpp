/*wap based on the provided figure: note that alpha, beta, and gamma are class names and showa(), showb() and showg() are functions that display the data member of their 
respective classes.*/
#include <iostream>
using namespace std;

class Alpha
{
protected:
    int a;

public:
    Alpha(int x)
    {
        a = x;
    }

    void showA()
    {
        cout << "a = " << a << endl;
    }
};

class Beta : public Alpha
{
protected:
    int b, c;

public:
    Beta(int x, int y, int z) : Alpha(x)
    {
        b = y;
        c = z;
    }

    void showB()
    {
        cout << "b = " << b << endl;
        cout << "c = " << c << endl;
    }
};

class Gamma : public Beta
{
private:
    int d, e;

public:
    Gamma(int x, int y, int z, int m, int n): Beta(x, y, z)
    {
        d = m;
        e = n;
    }

    void showG()
    {
        cout << "d = " << d << endl;
        cout << "e = " << e << endl;
    }
};

int main()
{
    Gamma obj(10, 20, 30, 40, 50);

    obj.showA();
    obj.showB();
    obj.showG();

    return 0;
}
