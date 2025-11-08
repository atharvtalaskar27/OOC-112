#include<iostream>
using namespace std;
int main()
{
   
   int a,b;
   char x;
   cout<<"Enter first number:"<<endl;
   cin>>a;
   cout<<"Enter second number"<<endl;
   cin>>b;
   cout<<"Enter operator="<<endl;
   cin>>x;

   
   switch(x)
   {
      case '+':
	cout<<"Addition=\n"<<a+b<<endl;
      break;

      case '-':
	cout<<"Substraction=\n"<<a-b<<endl;
      break;

      case '*':
	cout<<"Multiplication=\n"<<a*b<<endl;
      break;
      
       case '/':
	cout<<"Division=\n"<<a/b<<endl;
      break;

      return 0;

   }
}
