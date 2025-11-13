#include <iostream>
using namespace std;
int main() {
    char b[] = "xyz";
    char *c = &b[0]; // Pointer to the first element of the array b
    cout << c << endl; // Output the string pointed to by c 
    cout << *c << endl; // Output the first character of the string pointed to by c
}