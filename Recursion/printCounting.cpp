#include <iostream>
using namespace std;
void printCounting(int n){
    //base case
    if(n==0){
        return;
    }

    //processing
    cout << n << " "; // Print the current value of n
    
    //recursive call
    printCounting(n - 1); // Recursive call with n-1
}

int main(){
    int n;
    cout << "Enter the value of n: " << endl;
    cin >> n;

    printCounting(n); // Call the function to print counting from n to 1
    

}