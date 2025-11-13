#include <iostream>
using namespace std;

void util(int *p) {
    *p = *p+1; // Modify the value pointed to by p
    cout << "Inside util function" << endl;
    cout << *p << endl; // Output the modified value pointed to by p
}

int main(){
    int a = 5;
    int  *p = &a; // Pointer to the integer variable a

    cout << "Before" << endl;
    cout << a << endl; // Output the value of a
    cout << p << endl; // Output the address stored in pointer p (address of a)
    cout << *p << endl; // Output the value pointed to by p (value of a)

    util(p); // Call the function to modify the value of a through pointer p

    cout << "After" << endl;
    cout << a << endl; // Output the modified value of a
    cout << p << endl; // Output the address stored in pointer p (address of a)
    cout << *p << endl; // Output the value pointed to by p (modified value of a)
    return 0;
}