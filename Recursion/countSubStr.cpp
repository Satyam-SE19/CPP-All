#include <iostream>
using namespace std;

void checkKey(string str, int n, char key,int i, int& count){
    //base case
    if(i >= n){
        // If we have checked all characters and not found the key
        return ;
    }
    //1 case solve krdo
    if(str[i] == key){
        count++;
    }
    return checkKey(str,n,key,i+1,count);

}
int main() {
    string str = "lovebabbar";
    int n = str.length();

    char key = 'b';
    int i = 0;
    int count = 0;
    checkKey(str,n,key,i,count);
    cout << "The total count of the key is: " << count << endl;

    return 0;


}