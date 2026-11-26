#include<iostream>
#include<string>
using namespace std;

class bank{
	
	public : 
	
	
	int i,j,balance=0,amount;
	string name,npass,num1,pass1;
	
	void inputn(){
		do{
			cout << "Enter the account number : ";
			cin >> num1;
			
			if(num1.length()!=11){
				cout <<"Account number must contain exactly 11 digits\n";
			}
			
		  }while(num1.length()!=11);
		  
		}
	
	
	void inputp(){
		do{
			cout << "Enter the 4-digit code : ";
			cin >> pass1;
			
			if(pass1.length()!=4){
				cout <<"Password must contain exactly 4 digits\n";
			}
			
		  
		  }while(pass1.length()!=4);
		  
		
		}
		
	void wd(){
		
		cout <<"Enter the amount : ";
		cin >> amount;
		
		if (amount > balance){
			cout << "Not enough balance";
		}
		
		else{
			balance = balance - amount;
			
			do{
			cout << "Enter the 4-digit code : ";
			cin >> npass;
			
			if(pass1.length()!=4){
				cout <<"Password must contain exactly 4 digits\n";
				}
		  	}while(pass1.length()!=4);
		
			
			cout << "Amount Deposited : \n"<<amount;
			cout << "Current Balance : "<<balance;
		}
	}
	
	void cb(){
		cout << "Current Balance : "<<balance;
	}
	
	void dp(){
		cout << "\nEnter the amount to be deposited : \n";
		cin >> balance;
		
		cout << "Press 1 to display the Current Balance\n";
		cout << "Press any other key to exit\n";
		cin >> i;
		
		
		
		
		if(i==1){
			cout << "Current Balance : \n\n"<< balance;
		}
		
	}
	
	
	
};

int main(){
	int n,i;
	
	bank b1;
	for( ; ;){
	
	b1.inputn();
	b1.inputp();
	
	cout << "\n\nChoose from below options :\n\n";
	
	cout << "1) Cash Withdraw\n";
	cout << "2) Check Balance\n";
	cout << "3) Set New Pin\n";
	cout << "4) Cash Deposit\n\n";
	
	cin >>n;
	
	switch(n){
		case 1 : b1.wd();
				break; 
		case 2 : b1.cb();
				break;
		case 3 :
				break;
		case 4 : b1.dp();
				break;
		default : cout << "Enter a valid choice";
	}
}
	
	
	
}
