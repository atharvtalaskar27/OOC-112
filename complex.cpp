#include<iostream>
using namespace std;

class Complex
{
private:
	int real;
	int img;
public:
	void read()
	{
	cout<<"enter real part:"<<endl;
	cin>>real;
	cout<<"enter imaginary part:"<<endl;
	cin>>img;
	}
	Complex add(Complex c)
	{
	Complex temp;
	temp.real=real+c.real;
	temp.img=img+c.img;
	return temp;
	}
      
	void display()
	{
	cout<<real<<"+"<<img<<"i"<<endl;
	
	}
};
int main()
	{
	Complex c1,c2,c3;
	cout<<"enter first complex number:"<<endl;
	c1.read();
	cout<<"enter second complex number:"<<endl;
	c2.read();
	c3=c1.add(c2);
	
	cout<<"Sum of 2 numbers ="<<endl;
       
	c3.display();
	return 0;
	}
