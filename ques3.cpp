#include<iostream>
#include<string>

using namespace std;

class bankaccount{
	public :
		
		string name;
		int acc_num, wd;
		float balance;
		
		void inputa(){
			cin >> acc_num;
		}
		
		void inputn(){
			cin.ignore();
			getline(cin,name);
		}
		
		void deposit(){
			cin >> balance;
		}
		
		void withdraw(){
			cin >> wd;
			balance = balance - wd;
		}
		
		void display(){
			cout << "Current Balance : "<< balance;
		}
		
	 	
};
int main(){
	bankaccount ba1;
	
	cout << "Enter account no. = ";
	ba1.inputa();
	
	cout << "Enter account holder name : ";
	ba1.inputn();
	
	cout << "Enter amount to deposit : ";
	ba1.deposit();
	
	cout << "Enter amount to withdraw : ";
	ba1.withdraw();
	
	ba1.display();
	
	return 0;
}
