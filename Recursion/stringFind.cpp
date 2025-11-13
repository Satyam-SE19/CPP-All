#include <iostream>
using namespace std;

void checkKey(string str, int n, char key,int i){
    //base case
    if(i >= n){
        // If we have checked all characters and not found the key
        return ;
    }
    //1 case solve krdo
    if(str[i] == key){
        cout << "Key is present at index: " << i << endl; 
    }
    return checkKey(str,n,key,i+1);

}
int main() {
    string str = "lovebabbar";
    int n = str.length();

    char key = 'b';
    int i = 0;
    checkKey(str,n,key,i);

    return 0;


}