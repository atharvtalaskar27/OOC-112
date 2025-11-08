#include<iostream>
using namespace std;
class Education
{
	public:
		char name[10];
		
		void input()
		{
			cout<<"Enter name=";
			cin>>name;
		}
};
class Course
{
	public:
		int courseid;
		
		void input1()
		{
			cout<<"Enter course id=";
			cin>>courseid;
		}
};
class Department:public Education,public Course
{
	public:
		char dept[20];
		
		void input3()
		{
			cout<<"Enter department name=";
			cin>>dept;
		}
		void display()
		{
			cout<<"Staff name="<<name<<endl;
			cout<<"Course ID="<<courseid<<endl;
			cout<<"Department="<<dept<<endl;
			
		}
};

int main()
{
	Department d;
	d.input();
	d.input1();
	d.input3();
	d.display();
	
	return 0;
}
