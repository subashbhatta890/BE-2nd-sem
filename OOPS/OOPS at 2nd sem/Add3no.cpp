// WAP to input 3 no. and  find the greatest one.
#include<iostream>
using namespace std;
int main()
{
	int a, b, c;
	cout<<"Enter the value of a, b, and c: ";
	cin>>a>>b>>c;
	if(a>b && a>c)
	{
		cout<<a<<" is greatest";
	}
	else if(b>a && b>c)
	{
		cout<<b<<" is greatest";
	}
	else{
		cout<<c<<" is greatest";
	}
	return 0;
}
