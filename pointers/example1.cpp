#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int *p = &a; // Pointer p points to the address of a
    int *q = p; // Pointer q is a copy of pointer p, pointing to the same address as p
    int *r = q; // Pointer r is a copy of pointer q, also pointing to the same address as p

    cout << a << endl; // Output the value of a
    cout << &a << endl; // Output the address of a
    cout << p << endl; // Output the address stored in pointer p
    cout << *p << endl; // Output the value at the address pointed to by p (which is the value of a)
    cout << &p << endl; // Output the address of the pointer p itself
    cout << q << endl; // Output the address stored in pointer q (should be the same as p)
    cout << *q << endl; // Output the value at the address pointed to by q (which is the value of a)
    cout << &q << endl; // Output the address of the pointer q itself
    cout << r << endl; // Output the address stored in pointer r (should be the same as p and q)
    cout << *r << endl; // Output the value at the address pointed to by r (which is the value of a)
    cout << &r << endl; // Output the address of the pointer r itself

    cout << (*p + *q + *r) << endl; // Output the sum of the values pointed to by p, q, and r
    cout << (*p)*2 +  (*r)*3 << endl; // Output the product of the values pointed to by p, q, and r
    cout << (*p/2) - (*q)/2 << endl; // Output the product of half the values pointed to by p and q

}