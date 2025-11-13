#include <iostream>
using namespace std;

int main() {
    int a = 5;
    // creating a reference variable to the integer variable a
    int &ref = a; // ref is a reference to a

    cout << a << endl; // Output the value of a
    cout << ref << endl; // Output the value of ref (which is a)

    a++;
    cout << a << endl; // Output the modified value of a
    cout << ref << endl; // Output the modified value of ref (which is a)

    ref++;
    cout << a << endl; // Output the further modified value of a
    cout << ref << endl; // Output the further modified value of ref (which is a

}