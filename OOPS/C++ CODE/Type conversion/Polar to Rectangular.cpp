//ype Conversion from one class object to another class object in C++ — specifically 
//Polar ----> Rectangular.
#include <iostream>
#include <cmath>
using namespace std;

class Polar {
public:
    float r, theta;

    Polar(float rds, float t) {
        r = rds;
        theta = t;
    }

    void display1() {
        cout << "Polar = " << r << ", " << theta << endl;
    }
};

class Rectangular {
private:
    float x, y;

public:
    // Conversion constructor
    Rectangular(Polar p){
        x = p.r * cos(p.theta);
        y = p.r * sin(p.theta);
    }

    void display() {
        cout << "Rectangular = " << x << ", " << y << endl;
    }
};

int main() {
    Polar p(5, 0.5);

    p.display1();

    Rectangular R = p;   // Polar object converted to Rectangular object

    R.display();

    return 0;
}
