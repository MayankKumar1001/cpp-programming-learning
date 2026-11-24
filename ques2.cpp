#include<iostream>
#include<string>

using namespace std;

class rectangle{
	public :
		
		int length, breadth,area;
		
		void input(){
			
			cin >> length;
			cin >> breadth;
			
		}
		/* void inputl(){
			cin >> length;
		}
		void inputb(){
			cin >> breadth;
		}
		*/
		
		
		void calculate(){
		
			area = length * breadth;
		}
		
		void display(){
			
			cout << "Area = "<< area;
		}
};

int main(){
	
	rectangle rect1;
	
	cout << "Enter length and breadth : ";
	rect1.input();
	
	/*cout << "Enter length : ";
	rect1.inputl();
	
	cout << "Enter breadth : ";
	rect1.inputb();
	*/
	
	
	
	rect1.calculate();
	
	rect1.display();
	
	return 0;
	
	
}

