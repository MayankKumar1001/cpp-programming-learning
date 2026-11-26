#include<iostream>
#include<string>

using namespace std;

class student{
	private :
		string name;
		int marks,roll_num;
		
	public :
		void setName(string n){
			name = n;
		}
		void setMarks(int m){
			marks = m;
		}
		void setRoll(int r){
			roll_num = r;
		}
		
		string getName(){
			return name;
		}
		int getMarks(){
			return marks;
		}
		int getRoll(){
			return roll_num;
		}
};
int main(){
	
	student st1;
	
	st1.setName("Mayank");
	cout << st1.getName()<<"\n";
	
	st1.setRoll(18);
	cout << st1.getRoll()<<"\n";
	
	st1.setMarks(95);
	cout << st1.getMarks()<<"\n";
	
	return 0;
	
}
