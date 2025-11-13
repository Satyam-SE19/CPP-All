#include <iostream>
#include <cstring>
#include <string>

using namespace std;

void convertIntoUpper(char word[]) {
    int n = strlen(word);
    for(int i = 0;i<n;i++) {
        word[i] = word[i] - 'a' + 'A';
    }
}
int main () {
    char word[100] = "satyam";
    convertIntoUpper(word);
    cout << word << endl;
}
// Output: SATYAM
// This code converts a string to uppercase by subtracting the ASCII value of 'a' and