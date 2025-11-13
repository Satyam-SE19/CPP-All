#include <iostream>
using namespace std;

int main() {
    float f = 10.5;
    float p = 2.5;
    float *ptr = &f; // Pointer to float f
    (*ptr)++; // Increment the value pointed to by ptr
    *ptr = p; // Assign the value of p to the location pointed to by ptr
    cout << *ptr << " " << f << " " << p << endl; // Output the value pointed to by ptr, and the values of f and p  
}