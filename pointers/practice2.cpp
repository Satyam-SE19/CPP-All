#include <iostream>
using namespace std;

int main() {
//que1
    // int a = 7;
    // int b = 17;
    // int *c = &b;
    // *c = 7;
    // cout << a << " " << b << " " << endl; // Output the values of a, b, and the value pointed to by c

//que2
    int *ptr = 0;
    int a = 10;
    *ptr = a;
    cout << *ptr << endl; // Output the value pointed to by ptr, which is undefined behavior since ptr is a null pointer 

}