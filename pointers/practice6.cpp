#include <iostream>
using namespace std;

void Q(int z){
    z +=z;
    cout << z << " " << endl; // Output the value of z
}
void p(int *y){
    int x = *y + 2; // Corrected to use the pointer y
    Q(x); // Call function Q with the value of x
    *y = x - 1; // Update the value pointed to by y
    cout << x << " " << endl; // Output the value of x

}
int main() {
    int x  = 5;
    p(&x); // Call function p with the address of x
    cout << x << endl; // Output the value of x, which is 5
    return 0; // Return 0 to indicate successful execution
}