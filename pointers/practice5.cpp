#include <iostream>
using namespace std;

int main() {
    char *ptr;
    char Str[] = "abcdefg";
    ptr = Str; // Pointer to the first character of the string Str
    ptr += 5; // Move the pointer to the 6th character of the string
    cout << *ptr << endl; // Output the character pointed to by ptr, which is 'f'
    cout << ptr << endl; // Output the string starting from the character pointed to by ptr, which is "fg"
    return 0; // Return 0 to indicate successful execution
}  