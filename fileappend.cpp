#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ofstream fout("abc.txt",ios::app);
	fout<<"New entry...!!!!";
	fout.close();
	return 0;
}
