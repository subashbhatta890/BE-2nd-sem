// WAP to find the sum of n natural number  
#include<iostream>
using namespace std;
int main()
{
int n, sum;
	cout<<"Enter the value of n:";
	cin>>n;
	for(int i=0; i<n; i++)
	//cout<<"\nEnter the value of n"<<i+1<<endl;
		sum=sum+i;
		cout<<"The Sum of N natural number="<<sum<<endl;
	
	
	return 0;
}
