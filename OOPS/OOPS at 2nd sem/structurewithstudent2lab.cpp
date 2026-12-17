// Write a c++ program to define a structure student with memeber id, name and marks. Take input from user and display the details 
#include<iostream>
using namespace std;
struct Student{
	int id;
	string name;
	float marks;
	
	void input()
	{
		cout<<"Enter id:";
		cin>>id;
		cout<<"Enter name:";
		cin>>name;
		cout<<"enter Marks:";
		cin>>marks;
	 } 
	 void display()
	 {
	 	cout<<"\nID of the Student="<<id<<endl;
	 	cout<<"Name of ths Student="<<name<<endl;
	 	cout<<"Marks of the Student="<<marks<<endl;
	}
};
int main(){
	Student s;
	s.input();
	s.display();
	return 0;
}
