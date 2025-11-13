#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int *p = &a; // Pointer p points to the address of a
    int **q = &p; // Pointer q points to the address of pointer p
    int b = 20;
    *q = &b; // Change the pointer p to point to b using pointer q
    (*p)++; // Increment the value pointed to by p, which is now b
    cout << a << " " << b << endl; // Output the values of a and b
} 