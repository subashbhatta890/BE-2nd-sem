//create a class person with data member name, age, address and citizenship num. write a constructor to initalze the value of the person.
//assign citizenship number if the age of the person is greater than 16 otherwise assign a value zero to citizenship number.
//also create a function to dispay the values 
#include<iostream>
using namespace std;
class Person{
	private:
		string name;
		int age;
		string address;
		long long citizenship;
		public:
				Person()
			{
				cout<<"enter name:";
				cin>>name;
				cout<<"Enter age:";
				cin>>age;
				cout<<"Address:";
				cin>>address;
				if(age>16)
				{
					cout<<"Enter the citizenship number:";
					cin>>citizenship;
				}
				else{
					 citizenship = 0;
				}
			}
			
			Person(string n, int a, string ad, long long c)
			{
				name=n;
				age=a;
				address=ad;
				citizenship=c;
			}
				Person(Person &p)
   			 {
			        name = p.name;
			        age = p.age;
			        address = p.address;
			        citizenship = p.citizenship;
			}
    
				void display()
			{
				cout<<"\nName:"<<name<<endl;
				cout<<"Age:"<<age<<endl;
				cout<<"Address:"<<address<<endl;
				cout<<"Citizenship number:"<<citizenship<<endl;
			}
};
int main()
{
	//default constructor 
	Person p1;
	
	//paramterized constructor 
	Person p2("Hari", 20, "Kathmandu", 123456789);
	//copy constructor
	Person p3(p2);
	p1.display();
	p2.display();
	p3.display();
	return 0;
}
