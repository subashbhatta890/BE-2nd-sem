// WAP to calculate the area and circumference of two circle and display their difference 
#include<iostream>
using namespace std;
int main()
{
float r1, r2, A1,A2, C1, C2, D1, D2 ;
	cout<<"Enter the 1st radius:";
	cin>>r1;
	A1= 3.14*r1*r1;
	C1= 2*3.14*r1;
	cout<<"Area1="<<A1<<endl;
	cout<<"Circumerence1="<<C1<<endl;
	
	cout<<"Enter the 2nd radius: ";
	cin>>r2;
	A2= 3.14*r2*r2;
	C2= 2*3.14*r2;
	cout<<"Area2="<<A2<<endl;
	cout<<"Circumerence2="<<C2<<endl;
	
	D1= A1-A2;
	D2= C1-C2;
	cout<<"Difference of Area="<<D1<<endl;
	cout<<"Difference of Circumerence="<<D2<<endl;
	return 0;
}
