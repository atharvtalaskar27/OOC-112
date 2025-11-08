#include<iostream>
using namespace std;
class Shape
{
	public:
		virtual void area()
		{
			cout<<"This is shape"<<endl;
		}
};
class Circle:public Shape
{
	public:
		float rad;
		
		Circle(float r)
		{
			rad=r;
		}
		void area() override
		{
			cout<<"Area of circle="<<3.14*rad*rad;
		}
};
class Rectangle:public Shape
{
	public:
		int len,wid;
		
		Rectangle(int l,int w)
		{
			len=l;
			wid=w;
		}
		void area() override
		{
			cout<<"Area of rectangle="<<len*wid;
		}
};

int main()
{
	Shape *s;
	Circle c(5);
	Rectangle r(2,3);
	
	s=&c;
	s->area();
	
	s=&r;
	s->area();
	
	return 0;
	
	
}






















