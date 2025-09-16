#pragma once
#include <string>
using namespace std;

class Complex {
private:
    double x;
    double y;
    static int counter;

public:
    double getX() const { return x; }
    double getY() const { return y; }
    void setX(double val);
    void setY(double val);

    bool Init(double a, double b);
    void Read();
    void Display() const;
    string toString() const;

    Complex add(const Complex& other) const;
    Complex mul(const Complex& other) const;
    bool equ(const Complex& other) const;

    friend Complex addFriend(const Complex& c1, const Complex& c2);

    static int countObjects();
};
