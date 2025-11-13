#include <iostream>
using namespace std;

int f(int x, int *py, int **ppz) {
    int y,z;
    **ppz += 1; // Increment the value pointed to by pointer to pointer ppz
    z = **ppz; // Get the value pointed to by ppz
    *py +=2; // Increment the value pointed to by pointer py
    y = *py; // Get the value pointed to by py
    x+= 3; // Increment the value of x
    return x + y + z; // Return the sum of x, y, and z 
}
int main(){
    int c, *b, **a;
    c = 4;
    b = &c; // Pointer b points to the address of c
    a = &b; // Pointer a points to the address of pointer b
    cout << f(c,b,a); 
}