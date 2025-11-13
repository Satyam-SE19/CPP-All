#include <iostream>
#include <string>
#include <cstring>
#include <algorithm> // For sort function
#include <vector> // For using vector
using namespace std;

bool cmp(char first, char second) {
    return first > second; // Custom comparison function to sort characters in descending order 
}

bool comparator(int first, int second) {
    return first > second; // Custom comparison function to sort integers in descending order
}   
int main() {
    string s = "satyam";
    sort(s.begin(),s.end(),cmp); // Sort the string using the custom comparison function
    // The sort function rearranges the characters in the string based on the comparison function provided
    cout << "Sorted string is: " << s << endl; // Output the sorted string
    // The sorted string will be "aamsty" since the characters are sorted in ascending order


    vector<int> v = {1, 2, 3, 4, 5};
    sort(v.begin(),v.end(),comparator); // Sort the vector using the custom comparison function
    // The sort function rearranges the elements in the vector based on the comparison function provided
    for(auto i : v) {
        cout << i << " "; // Output the sorted vector elements
    }

}