#include <iostream>
#include <cstring>
using namespace std;

void replaceSpaces(char sentence[]) {
    int i = 0;
    int j = strlen(sentence);
    for(i=0;i<j;i++) {
        if(sentence[i] == ' '){
            sentence[i] = '@';
        }
    }
    
} 
int main() {
    char sentence[100];
    cout << "Enter a sentence: ";
    cin.getline(sentence, 100);

    replaceSpaces(sentence);
    cout << "Modified sentence: " << sentence << endl;
}