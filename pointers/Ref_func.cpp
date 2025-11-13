#include <iostream>
using namespace std;
void solve(int *ref) { 
    // change & instead of * 
    
    // ref = ref + 1; // Modify the value of a through reference
    // ref = 50; // Set ref to a new value
    // cout << "Inside solve function" << endl;
    // cout << ref << endl; // Output the modified value of ref (which is a)


    *ref = *ref + 1; // Modify the value pointed to by ref

}

int main() {
    // int a = 5;
    // solve(a); // Call the function to modify the value of a through reference

    // cout << a << endl; // Output the modified value of a

    int b = 12;
    int *p = &b; // Pointer to the integer variable b
    solve(p); // Call the function to modify the value of a through reference
    cout << b << endl; // Output the modified value of a


}