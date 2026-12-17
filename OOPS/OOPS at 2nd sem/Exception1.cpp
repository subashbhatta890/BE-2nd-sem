//demonstrate simple exception handling in c++ using try , throw and catch block 
#include<iostream>
using namespace std;
int main()
{
	int a, b, c;
	cout<<"Enter two number";
	cin>>a>>b;
	try{
		if(b!=0)
		{
			c=a/b;
			cout<<"Division:"<<c;
		}
		else{
			throw b;
		}
	}
	catch (int b)
	{
		cout<<"Exception occured:"<<endl;
		cout<<"Divided by "<<b<<endl;
	}
	return 0;
}
