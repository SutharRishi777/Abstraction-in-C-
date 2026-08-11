#include<iostream>
using namespace std;

class BankAccount
{
	private:double balance;
	
	
	public:
		BankAccount(double initialBalance){
			if(initialBalance>=0){
				balance=initialBalance;
			}else{
				balance=0;
			}
		}
		void deposit(double amount){
			if(amount>0){
				balance +=amount;
			}
		}
		void displayBalance() const{
			std::cout<<"Current Balance: $"<<balance<<std::endl;
		}
};

int main()
{
	BankAccount myAccount(100.0);
	myAccount.deposit(50.0);
	myAccount.displayBalance();
	
	return 0;
	
}
	