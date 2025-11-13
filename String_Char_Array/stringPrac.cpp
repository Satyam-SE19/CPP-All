#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main() {
    string str = "Satyam kumar";
    string str1 = "Satyam rajput";

    // cout << "Enter a string: ";
    // Using getline to read a string with spaces
    // getline(cin,str);
    cout << "The length of String is " <<str.length() << endl; // Output the length of the str
    cout << "String is empty or not " <<str.empty() << endl; // Check if the string is empty (0 for false, 1 for true)
    cout << "the substring is " << str.substr(0, 5) << endl; // Get a substring from index 0 to 5
    cout << "The string is " << str << endl; // Output the original string
    cout << "find the string  " << str.find("tya") << endl; // Find the substring "tya" in the string
    cout << "replace the string " << str.replace(0, 6, "hello") << endl; // Replace the first 5 characters with "hello"
    cout << "The string after erase is " << str.erase(0, 6) << endl; // Erase the first 5 characters from the string
    cout << "Compare the string first to second " << str.compare(str1) << endl;

}