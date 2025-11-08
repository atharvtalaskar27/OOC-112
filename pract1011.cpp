#include<iostream>
using namespace std;
class Number
{
	private:
		int value;
	public:
		Number(int v=0)
		{
			value=v;
		}
		Number operator ++()
		{
			++value;
			return *this;
		}
		Number operator --()
		{
			--value;
			return *this;
		}
		Number operator +(Number n)
		{
			return Number(value+n.value);
		}
		Number operator -(Number n)
		{
			return Number(value-n.value);
		}
		Number operator *(Number n)
		{
			return Number(value*n.value);
		}
		Number operator /(Number n)
		{
			return Number(value/n.value);
		}
		bool operator ==(Number n)
		{
			return value==n.value;
		}
		bool operator !=(Number n)
		{
			return value!=n.value;
		}
		void show()
		{
			cout<<"Value="<<value<<endl;
		}
		
		
};

int main()
{
	Number a(10),b(5);
	
	(++a).show();
	(--a).show();
	
	(a+b).show();
	(a-b).show();
	(a*b).show();
	(a/b).show();
	
	if(a==b)
	    cout<<"a and b are equal"<<endl;
	else
	    cout<<"a and b are not equal"<<endl;
	    
	if(a!=b)
	    cout<<"a and b are different"<<endl;
	    
	return 0;
	
}
	
	
	
	
