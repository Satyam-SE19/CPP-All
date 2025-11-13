#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int *p = &a; // Pointer to the integer variable a
    int **q = &p; // Pointer to the pointer p

    cout << &a << endl; // Output the address of a
    cout << a << endl; // Output the value of a
    cout << p << endl; // Output the address stored in pointer p (address of a)
    cout << &p << endl; // Output the address of pointer p
    cout << *p << endl; // Output the value pointed to by p (value of a)
    cout << q << endl; // Output the address stored in pointer q (address of p)
    cout << &q << endl; // Output the address of pointer q
    cout << *q << endl; // Output the value pointed to by q (address of p)
    cout << **q << endl; // Output the value pointed to by q (value of
}