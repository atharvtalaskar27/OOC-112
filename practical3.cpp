#include<iostream>
using namespace std;
class SavingAccount
{
   private:
          string accountHolderName;
          int accountNumber;
	  double balance;
	  double interestRate;
   public:
          SavingAccount(string name,int accNumber,double initialBalance,double rate)
          {
          accountHolderName=name;
          accountNumber=accNumber;
          balance=initialBalance;
          interestRate=rate;
	  }
          void deposit(double amount)
          {
            if(amount>0)
            {
              balance=balance+amount;
              cout<<"Deposited:"<<amount<<endl;
            }
          }
          void withdraw(double amount)
          {
            if(amount>0 && amount<=balance)
            {
              balance-=amount;
              cout<<"Withdraw:"<<amount;
            }
            else
            {
              cout<<"Insufficient Balance";
            }
          }
          void applyInterest()
          {
             double interest=balance*interestRate/100;
             balance=balance+interest;
             cout<<"Interest Applied="<<interest<<endl;
          }
          void display()
          {
            cout<<"/nSaving Account";
            cout<<"AccountHolder Name="<<accountHolderName;
            cout<<"Account Number="<<accountNumber;
            cout<<"Balance="<<balance;
            cout<<"Interest Rate="<<interestRate<<"%";
           }
};
//Checking Account
class CheckingAccount
{
 private:
  string accountholderName;
  int acc_no;
  double balance;
  double transaction;
 public:
          CheckingAccount(string name,int accNumber,double initialBalance,double fee)
          {
          accountholderName=name;
          acc_no=accNumber;
          balance=initialBalance;
          transaction=fee;
	  }
          void deposit(double amount)
          {
            if(amount>0)
            {
              balance=balance+amount;
              cout<<"Deposited:"<<amount<<endl;
            }
          }
          void withdraw(double amount)
          {
            double total=amount+transaction;
            if(total<=balance)
            {
              balance-=total;
              cout<<"Withdrawan:"<<amount<<transaction<<endl;

            }
            else
            {
              cout<<"Insufficient Balance";
            }

          }
void display()
{
  cout<<"/nChecking Balance";
  cout<<"AccountHolder Name="<<accountholderName;
  cout<<"Account Number="<<acc_no;
  cout<<"Balance="<<balance;
  cout<<"TransactionFee="<<transaction;
}
};
int main()
{
  SavingAccount s1("Alice",1001,500.0,3.0);
  CheckingAccount c1("Piyusha",1002,300.0,4.5);
  s1.deposit(100);
  s1.withdraw(200);
  s1.applyInterest();
  s1.display();

  
  c1.deposit(345);
  c1.withdraw(400);
  c1.display();

  return 0;

}
          













