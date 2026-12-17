//WAP to check whether a number is divisible by 5 and 11
#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter value of N:";
	cin>>n;
	if(n%5==0)
	{
		cout<<n<<" is divisible by 5";
	}
	else if(n%11==0)
	{
		cout<<n<<" is divisible by 11";
	}
	else{
		cout<<"It is neither divisble by 5 and 11";
	}
	return 0;
}
