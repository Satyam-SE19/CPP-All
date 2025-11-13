#include <iostream>
using namespace std;

int main () {
    int a = 5;
    char ch = 'A';
    double d = 3.14;
    // Pointer declarations
    int *ptrA = &a;        // Pointer to an integer
    char *ptrCh = &ch;    // Pointer to a character
    double *ptrD = &d;    // Pointer to a double

    //output the size of each pointer type
    cout << "Size of int pointer: " << sizeof(ptrA) << " bytes" << endl; // Size of int pointer
    cout << "Size of char pointer: " << sizeof(ptrCh) << " bytes" << endl; // Size of char pointer
    cout << "Size of double pointer: " << sizeof(ptrD) << " bytes" << endl; // Size of double pointer

 

}