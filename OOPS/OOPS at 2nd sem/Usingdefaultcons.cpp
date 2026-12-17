// WAP TO INITIALIZE NAME, ROLL, AND MARKS OF STUDENT USING DEFAULT, PARAMETERIZED AND COPY CONSTRUCTOR AND DISPLAY THE OBTAINED INFORMARTION 
#include<iostream>
using namespace std;
class Student{
	private:
		int roll;
		string name;
		float marks;
		public:
			Student()
			{
				cout<<"Enter roll:";
				cin>>roll;
				cout<<"enter name:";
				cin>>name;
				cout<<"Marks:";
				cin>>marks;
			}
			void display()
			{
				cout<<"\nRoll Number:"<<roll<<endl;
				cout<<"Name:"<<name<<endl;
				cout<<"Marks:"<<marks<<endl;
			}
};
int main()
{
	Student s1;
	s1.display();
	return 0;
}
