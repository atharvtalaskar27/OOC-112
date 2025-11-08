#include<iostream>
using namespace std;
class Shape
{
	public:
		
		
		void area(int s)
		{
			
			int a=s*s;
			cout<<"Area of Square="<<a<<endl;
			
		}
		void area(int len,int width)
		{
			
			int b=len*width;
			cout<<"Area of Rectangle="<<b<<endl;
		}
		void area(float r)
		{
			
			int c=3.14*r*r;
			cout<<"Area of Circle="<<c<<endl;
		}
		void area(float b,float h)
		{
			
			int d=0.5*b*h;
			cout<<"Area of Triangle="<<d<<endl;
		}
		
};
int main()
{
	Shape s1;
	s1.area(2);
	s1.area(2,3);
	s1.area(2.0f);
	s1.area(2.2f,4.5f);
	return 0;
}
