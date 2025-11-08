#include<iostream>
using namespace std;

class sample
{
	public:
	sample()
	{
	cout<<"Constructor created"<<endl;
	}
        ~sample()
        {
        cout<<"Destructor destroyed";  
   	}
};

int main()
{
	sample s;
	return 0;
}
