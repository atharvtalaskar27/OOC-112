#include<iostream>
#include<fstream>
using namespace std;
int main()
{
  ifstream fin("abc.txt");
  if(!fin)
  {
    cout<<"File not found"<<endl;
    return 1;
  }
  cout<<"File opened sucessfully"<<endl;
  fin.close();
  return 0;
}
