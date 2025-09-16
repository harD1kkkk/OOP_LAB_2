#include "Complex.h"
#include <iostream>
using namespace std;

int main() {
    Complex c1, c2;
    c1.Init(2.0, 3.0);
    c2.Init(1.5, -4.0);

    cout << "c1 = "; c1.Display();
    cout << "c2 = "; c2.Display();

    Complex sum = c1.add(c2);
    Complex product = c1.mul(c2);
    bool equal = c1.equ(c2);

    cout << "Sum (method): " << sum.toString() << endl;
    cout << "Product (method): " << product.toString() << endl;
    if (equal) {
        cout << "Equal? Yes" << endl;
    }
    else {
        cout << "Equal? No" << endl;
    }

    Complex sum2 = addFriend(c1, c2);
    cout << "Sum (friend): " << sum2.toString() << endl;

    Complex c3;
    c3.Read();
    cout << "c3 = " << c3.toString() << endl;

    Complex arr[2];
    arr[0].Init(5, 5);
    arr[1].Init(-1, 2);
    cout << "Array elements:" << endl;
    arr[0].Display();
    arr[1].Display();

    cout << "Total objects created: " << Complex::countObjects() << endl;
    return 0;
}
