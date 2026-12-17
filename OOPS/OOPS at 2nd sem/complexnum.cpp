//wap to add two complex number using the concept of constructor 
#include<iostream>
using namespace std;
class Complex{
	private:
		int real;
		int imag;
		public:
			Complex(int r, int i)
			{
				real=r;
				imag=i;
			}
			Complex(Complex c1, Complex c2)
			{
				real= c1.real+c2.real;
				imag= c1.imag+ c2.imag;
			}
				void display()
			{
				cout<<real<<"+" <<imag<<"i"<<endl;
			}
};
int main()
{
Complex c1(3, 4);
Complex c2(4, 5);
Complex c3 (c1, c2);
c1.display();
c2.display();
c3.display();
	return 0;
}
