#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int *ptr = &a; // Pointer ptr points to the address of a
    //copy pointer
    int *doublePter = ptr; // Pointer doublePtr points to the address of ptr
    cout << *ptr << endl; // Output the value at the address pointed to by ptr (which is the value of a)
    cout << *doublePter << endl; // Output the value at the address pointed to by ptr (which is the value of a)
    cout << doublePter << endl; // Output the address stored in ptr (which is the address of a)
}