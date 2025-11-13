#include <iostream>
using namespace std;

int main() {
    //BAD PRACTICE: Using an uninitialized pointer
    // This is a bad practice because the pointer does not point to a valid memory location.
    // Dereferencing an uninitialized pointer leads to undefined behavior.
    int *ptr;
    // cout << *ptr << endl; // Output the value at the address pointed to by ptr (undefined behavior)


    int *ptr1 = 0; // Initialize pointer to null
    // cout << *ptr1 << endl; // Output the address stored in ptr (should be 0 or nullptr)

    int *ptr2 = nullptr; // Initialize pointer to null using nullptr
    cout << *ptr2 << endl; // Output the address stored in ptr (should be 0 or nullptr)


} 