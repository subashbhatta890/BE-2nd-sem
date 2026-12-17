//create a class student with data member name, roll, marks in english, maths and oops (in 100, total, average) a constructor
//that initialize the data member to the values passed to its as parameters, a function called caluclate() that calculate the total of the marks 
//obtained and average. and function print() to display name, rolno, total and average.

#include<iostream>
using namespace std;
class Student{
private:
	string name;
	int roll;
	float english, math, oops;
	float total, average;
	public:
		Student()
		{
			cout<<"Enter name:";
			cin>>name;
			cout<<"enter roll:";
			cin>>roll;
			cout<<"Enter Marks in english, math, oops:";
			cin>>english>>math>>oops;
			total=0;
			average=0;
		}
		void calculate()
		{
			total=english+math+oops;
			average=total/3.0;	
		}
		void print()
		{
			cout<<"-------Student Details--------"<<endl;
			cout<<"Name:"<<name<<endl;
			cout<<"Roll number:"<<roll<<endl;
			cout << "Total   : " << total << endl;
        	cout << "Average : " << average << endl;
		}		
};
int main(){
	Student s1;
	s1.calculate();
	s1.print();
	return 0;
}

