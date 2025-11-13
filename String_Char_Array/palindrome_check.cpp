#include <iostream>
#include <cstring>
using namespace std;


bool checkpalindrome(char arr[]) {
    int  i = 0;
    int  j = strlen(arr) - 1;
    while(i <= j) {
        if(arr[i]!=arr[j]) {
            return false;
        }else{
            i++;
            j--;
        }
    }
    return true;
}
int main() {
    char arr[100];
    cout << "Enter a string: ";
    cin.getline(arr,100);
    cout << "Palindrome check " << checkpalindrome(arr);



}