#include<iostream>
using namespace std;
class Rectangle
{
	public:
		int length,breadth;
		
	Rectangle(int l,int b)
	{
		length=l;
		breadth=b;
		cout<<"Constructor executed"<<endl;
	}
	int area()
	{
		return length*breadth;
	}
	int perimeter()
	{
		return 2*(length+breadth);
	}
	~Rectangle()
	{
		cout<<"Destrctor is destroyed"<<endl;
	}
};
int main()
{
	Rectangle r1(2,4);
	cout<<"Area="<<r1.area()<<endl;
	cout<<"Perimeter="<<r1.perimeter()<<endl;
	
	return 0;
	
}








