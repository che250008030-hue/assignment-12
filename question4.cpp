#include <iostream>
using namespace std;

class Box {

    double length;
    double breadth;
    double height;

public:
  
    Box() {
        length = breadth = height = 1;
    }

    Box(double side) {
        length = breadth = height = side;
    }
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    void displayVolume() {
        double volume = length * breadth * height;
        cout << "Length: " << length
             << ", Breadth: " << breadth
             << ", Height: " << height
             << " → Volume: " << volume << endl;
    }
};

int main() {
   
    Box box1;
    cout << "Box 1 (All values = 1):" << endl;
    box1.displayVolume();

   
    Box box2(5);
    cout << "Box 2 (All sides = 5):" << endl;
    box2.displayVolume();

    Box box3(4, 3, 2);
    cout << "Box 3 (Length = 4, Breadth = 3, Height = 2):" << endl;
    box3.displayVolume();

    return 0;
}
	

