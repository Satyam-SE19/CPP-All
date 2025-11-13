#include <iostream>
using namespace std;

int main() {
    // int a = 10;
    // int b = 10;
    // cout << a << endl; // Output the value of a
    // cout << &a << endl; // Output the address of a
    // cout << &b << endl; // Output the address of b

    int a = 5;
    //pointer create 
    int *ptr = &a; // Pointer p points to the address of a
    
    //access the value ptr is pointing to
    cout << *ptr << endl; // Output the value at the address pointed to by ptr (which is the value of a)
    cout << ptr << endl; // Output the address stored in ptr (which is the address of a)
    cout << &a << endl; // Output the address of a (should be the same as ptr)
    cout << &ptr << endl; // Output the address of the pointer ptr itself
    cout << ++(*ptr) << endl; // Increment the value pointed to by ptr and output it
    cout << (*ptr)++ << endl; // Output the value pointed to by ptr and then increment it
    cout << *ptr * 2 << endl; // Output the value pointed to by ptr multiplied by 2
    cout << *ptr << endl; // Output the value pointed to by ptr again to see the effect of the previous operations



}




