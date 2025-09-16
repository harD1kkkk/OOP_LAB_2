#include "Complex.h"
#include <iostream>
#include <sstream>
using namespace std;

int Complex::counter = 0;

void Complex::setX(double val) { x = val; }
void Complex::setY(double val) { y = val; }

bool Complex::Init(double a, double b) {
    x = a;
    y = b;
    counter++;
    return true;
}

void Complex::Read() {
    double a, b;
    cout << "Enter real part (x): ";
    cin >> a;
    cout << "Enter imaginary part (y): ";
    cin >> b;
    Init(a, b);
}

void Complex::Display() const {
    cout << toString() << endl;
}

string Complex::toString() const {
    ostringstream ss;
    ss << "(" << x << ", " << y << ")";
    return ss.str();
}

Complex Complex::add(const Complex& other) const {
    Complex res;
    res.setX(x + other.x);
    res.setY(y + other.y);
    return res;
}

Complex Complex::mul(const Complex& other) const {
    Complex res;
    res.setX(x * other.x - y * other.y);
    res.setY(x * other.y + other.x * y);
    return res;
}

bool Complex::equ(const Complex& other) const {
    return (x == other.x && y == other.y);
}

Complex addFriend(const Complex& c1, const Complex& c2) {
    Complex res;
    res.setX(c1.x + c2.x);
    res.setY(c1.y + c2.y);
    return res;
}

int Complex::countObjects() {
    return counter;
}
