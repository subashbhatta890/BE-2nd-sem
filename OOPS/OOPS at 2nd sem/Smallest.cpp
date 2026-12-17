// WAP to find tbe smallest number among 4 number  
#include<iostream>
using namespace std;
int main()
{
float n1, n2, n3, n4 ;
	cout<<"Enter the value of n1, n2, n3, n4:";
	cin>>n1>>n2>>n3>>n4;
	if(n1<n2 && n1<n3 && n1<n4)
	{
	cout<<n1<<" is smallest ";
	}
	else if(n2<n1 && n2<n3 && n2<n4)
	{
	cout<<n2<<" is smallest ";
	}
	else if(n3<n1 && n3<n2 && n3<n4)
	{
	cout<<n3<<" is smallest ";
	}
	else{
		cout<<n4<<" is smallest ";
	}
	return 0;
}
