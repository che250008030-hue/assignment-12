#include <iostream>
using namespace std;

class Rectangle {

    float length;
   float breadth;

public:
   
    Rectangle() {
        length = 1;
        breadth = 1;
    }
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
       
    }

    void displayArea() {
       float area = length * breadth;
       
        
        cout << "Area: " << area << endl;
    }
};

int main() {
  
    Rectangle r1;
    cout << "Rectangle using default constructor:" << endl;
    r1.displayArea();
    
   
    Rectangle r2(5 , 9.5);
    cout << "Rectangle using parameterized constructor:" << endl;
    r2.displayArea();

    return 0;
}
	

