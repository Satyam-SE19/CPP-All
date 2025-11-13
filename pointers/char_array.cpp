#include <iostream>
using namespace std;

int main() {
    // char ch[10] = "Babbar"; // Declare and initialize a character array
    // char *c = ch; // Pointer to the character array

    // cout << ch << endl; // Output the character array (string)
    // cout << &ch <<  endl; // Output the address of the character array
    // cout << ch[0] << endl; // Output the first character of the array
    // cout << &c << endl; // Output the address of the pointer c
    // cout << *c << endl; // Output the first character of the array using pointer dereferencing
    // cout << c << endl; // Output the address stored in pointer c (which is the address of the first character of the array)
   
    char name[10] = "Sherbano"; // Declare and initialize another character array
    char *c = &name[0]; // Pointer to the first character of the second array

    cout << name << endl; // Output the second character array (string)
    cout << &name << endl; // Output the address of the second character array
    cout << *(name + 3) << endl; // Output the fourth character of the second array
    cout << c << endl; // Output the address stored in pointer c (which is the address of the first character of the second array)
    cout << &c << endl; // Output the address of the pointer c itself
    cout << *(c + 3) << endl; // Output the fourth character of the second array using pointer arithmetic
    cout << c+2 << endl; // Output the address of the third character of the second array
    cout << *c << endl; // Output the first character of the second array using pointer dereferencing
    cout << c+8 << endl; // Output the address of the ninth character of the second array
 
}