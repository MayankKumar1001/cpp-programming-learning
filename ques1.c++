#include <iostream>
#include <string>
using namespace std;

class student {
	
	public:
		
		string Name;
		int roll;
		int marks;
		
		void info(){
	cout << "Name :"<<Name<<"\n";
	cout << "Roll No. :"<<roll<<"\n";
	cout << "Marks Obtained :"<<marks<<"\n";
	}
};

int main(){
	
	student st1;
	
	cout << "Enter name of student\n";
	cin >> st1.Name;
	
	cout << "Enter the roll number\n";
	cin >> st1.roll;
	
	cout << "Enter marks obtained\n";
	cin >> st1.marks;
	
	st1.info();
	
	return 0;
	
}
