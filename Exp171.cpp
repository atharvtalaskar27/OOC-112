#include<iostream>
#include<vector>
using namespace std;
int main()
{
  vector<int>numbers(3);
  cout<<"Enter three numbers:";
  for(int i=0;i<3;i++)
  {
    cin>>numbers[i];
  }
    int maxNum=numbers[0];
  for(int i=1;i<3;i++)
  {
    if(numbers[i]>maxNum)
    {
      maxNum=numbers[i];
    }
  }
cout<<"Maximum number is:"<<maxNum<<endl;
return 0;
}
