#include <iostream>
#include <cstring> // for strlen
using namespace std;

int getLength(char arr[]) {
    int length = 0;
    int i = 0;
    while(arr[i] != '\0') {
        length++;
        i++;
    }
    return length;
}
int main() {
    char arr[100];
    cout << "Enter a string: ";
    cin.getline(arr,100);
    cout << "The lenght of the string is: " << getLength(arr) << endl;
    cout << "The length of string is-> " << strlen(arr) << endl;
    return 0;
}
 