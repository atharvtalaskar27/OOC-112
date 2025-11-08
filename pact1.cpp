#include<iostream>
using namespace std;
class Student
{
	public:
		char name[10];
		int rollno;
		int marks;
		
		void input()
		{
			
			cout<<"Enter Student Name=";
			cin>>name;
			cout<<"Enter Student Roll No.=";
			cin>>rollno;
			cout<<"Enter Student Marks=";
			cin>>marks;
		}
		
		void display()
		{
			cout<<"Student Name="<<name<<endl;
			cout<<"Student Roll no.="<<rollno<<endl;
			cout<<"Student Marks="<<marks<<endl;
			
		}
		
};
int main()
{
	Student s1;
	s1.input();
	s1.display();
	return 0;
}










