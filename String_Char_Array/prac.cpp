#include <iostream>
using namespace std;
int main() {
    // char ch[100];
    // cout << "Enter a string ";
    // cin >> ch;
    // cout << "Your name is " << ch << endl;


    // char ch[100];
    // ch[0] = 'A';
    // ch[1] = 'B';
    // cin >> ch[2];
    // cout << "Your chac is " << ch << endl;


    char name[6];
    cout << "Enter your name: ";
    cin >> name;
    for(int i = 0; i<6 ; i++) {
        cout << "index is: " << i << " value is: " << name[i] << endl;
    }

    int value = (int)name[6];
    cout << "Value of name[6] is: " << value << endl;
    return 0;
}