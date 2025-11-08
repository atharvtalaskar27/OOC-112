#include<iostream>
using namespace std;
class Vehicle
{
	public:
		void input()
		{
         cout<<"This is vehicle";
     } 
};
class Car:public Vehicle
{
	public:
		void display1()
		{
         cout<<"This is car";
     } 
};
class Car1:public Vehicle
{
	public:
		void display2()
		{
         cout<<"This is car2";
     } 
};
class Bus:public Car,public Car1
{
	public:
		void display3()
		{
         cout<<"This is bus";
     } 
};

int main()
{
	Bus b1;
	
	b1.display1();
	b1.display2();
	b1.display3();
	
	return 0;
}














