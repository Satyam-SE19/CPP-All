#include <iostream>
using namespace std;
int main () {
    int a[] = {1, 2, 3, 4, 5};
    int *p = a++; // This line will cause a compilation error because you cannot increment an array name
    cout << *p << endl; // Output the value pointed to by p
    return 0;
}
// The above code will not compile due to the invalid operation on the array name 'a' 