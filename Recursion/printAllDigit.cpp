#include <iostream>
using namespace std;
void printDigits(int n){
    if(n==0){
        return;
    }
    //  //1 case solve kr lenge
    // int digits = n % 10; // Extract the last digit
    // cout << digits << " "; // Print the last digit
    
   
    //baaki recursion khud kr lega
    int newDigitOfN = n / 10; // Remove the last digit
    printDigits(newDigitOfN); // Recursive call with the remaining number

     //1 case solve kr lenge
    int digits = n % 10; // Extract the last digit
    cout << digits << " "; // Print the last digit
     
}
int main(){
    int n = 647;
    printDigits(n); 
    return 0; 

}