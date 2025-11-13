#include <iostream>
using namespace std;
#include <cstring>

void reverseCharacter(char name[]) {
    int i = 0;
    int j = strlen(name) - 1;
    while(i<=j){
        swap(name[i], name[j]);
        i++;
        j--;
    }
}
int main() {
    char name[100];
    cout << "Enter a name: ";
    cin.getline(name,100);
    cout << "Your name is: " << name << endl;
    reverseCharacter(name);
    cout << "Reversed name is: " << name << endl;
    return 0;
}