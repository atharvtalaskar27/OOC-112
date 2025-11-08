#include<iostream>
#include<string>
using namespace std;
class Student
{
	public:
		char name[10];
		int roll;
		
		void input()
		{
			cout<<"Enter student name="<<endl;
			cin>>name;
			cout<<"Enter student roll no.="<<endl;
			cin>>roll;
		}
		void display()
		{
			cout<<"Student Name="<<name<<endl;
			cout<<"Student Roll="<<roll<<endl;
		}
};
class StudentExam:public Student
{
	public:
		int m2,m2,m3;
		
		void get()
		{
			
			cout<<"Enter sub1 marks="<<endl;
			cin>>m1;
			cout<<"Enter sub2 marks="<<endl;
			cin>>m2;
			cout<<"Enter sub3 marks="<<endl;
			cin>>m3;
		}
		void put()
		{
			
			cout<<"Sub1="<<m1<<endl;
			cout<<"Sub2="<<m2<<endl;
			cout<<"Sub3="<<m3<<endl;
			
		}
};
class Result:public StudentExam
{
	public:
		int total;
		float per;
	void cal()
	{
		int total=m1+m2+m3;
		per=total/3.0;
		cout<<"Total="<<total<<endl;
		cout<<"Student Percentage="<<per<<endl;
	}
};
int main()
{
	Result r1;
	r1.input();
	r1.display();
	r1.get();
	r1.put();
	r1.cal();
	return 0;
}














