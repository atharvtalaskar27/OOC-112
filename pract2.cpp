//Complex Number
#include<iostream>
using namespace std;
class Complex
{
	private:
		int real;
		int img;
		
		public:
			void input()
			{
				cout<<"Enter real part:";
				cin>>real;
				cout<<"Enter imaginery part:";
				cin>>img;
			}
			Complex add(Complex c)
			{
				Complex temp;
				temp.real=real+c.real;
				temp.img=img+c.img;
				return temp;
			}
			Complex sub(Complex c)
			{
				Complex temp;
				temp.real=real-c.real;
				temp.img=img-c.img;
				return temp;
			}
			
			void display()
			{
				cout<<real<<"+"<<img<<"i";
					cout<<real<<"-"<<img<<"i";
				
			}
};

int main()
{
	Complex c1,c2,c3,c4;
	cout<<"Enter 1st No.="<<endl;
	c1.input();
	cout<<"Enter 2st No.="<<endl;
	c2.input();
	c3=c1.add(c2);
	cout<<"Sum="<<endl;
	c4=c1.sub(c2);
	c3.display();
	cout<<"/nSubtract="<<endl;
	c4.display();
	return 0;
}
















