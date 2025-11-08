#include<iostream>
using namespace std;
class Library
{
	public:
		char name[10];
		
		void input()
		{
			cout<<"Enter Book name="<<endl;
			cin>>name;
		}
		void display()
		{
			cout<<"Book name="<<name<<endl;
		}
};
class Book:public Library
{
	public:
		int id;
		int price;
		
		void get()
		{
			cout<<"Enter book id="<<endl;
			cin>>id;
			cout<<"Enter book price="<<endl;
			cin>>price;
			
		}
		void show()
		{
			cout<<"Book ID="<<id<<endl;
			cout<<"Book Price="<<price<<endl;
		}
};
class Magzine:public Library
{
	public:
		int id;
		int price;
		
		void get1()
		{
			cout<<"Enter magzine id="<<endl;
			cin>>id;
			cout<<"Enter magzine price="<<endl;
			cin>>price;
			
		}
		void show2()
		{
			cout<<"Magzine ID="<<id<<endl;
			cout<<"Magzien Price="<<price<<endl;
		}
};

int main()
{
	Book b;
	Magzine m;
	b.input();
	b.display();
	b.get();
	b.show();
	m.input();
	m.display();
	m.get1();
	m.show2();
	
	return 0;
}














