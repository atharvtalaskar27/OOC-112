#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string name;
	int age;
	
	cout<<"Enter your name=";
	cin>>name;
	cout<<"Enter your age=";
	cin>>age;
	
	ofstream fout("abc.txt");
	fout<<name<<endl;
	fout<<age<<endl;
	fout.close();
	cout<<"\n Data written to file successfully......!!!!!!!";
	
	ifstream fin("abc.txt");
	string readName;
	int readAge;
	
	fin>>readName;
	fin>>readAge;
	
	
	fin.close();
	
	cout<<"Name="<<readName<<endl;
	cout<<"Age="<<readAge<<endl;
    
	return 0;	
}
