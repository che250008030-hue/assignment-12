#include <iostream>
using namespace std;

class Complex {
    int real;
    int imag;

public:
    Complex() {
        real = 0;
        imag = 0;}
    Complex(int r) {
        real = r;
        imag = 0;
    }
    Complex(int r, int i) {
        real = r;
        imag = i;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1;
    cout << "default constructor: ";
    c1.display();
    Complex c2(5);
    cout << "constructor with a: ";
    c2.display();
    Complex c3(4, 7);
    cout << "constructor with a+bi: ";
    c3.display();

    return 0;
}
	


