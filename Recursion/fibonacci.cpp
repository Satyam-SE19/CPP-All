#include <iostream>
using namespace std;
int fib(int n){
    //base case
    if(n==1){
        return 0; // Return 0 for the 1st term
    }
    if(n==2){
        return 1; // Return 1 for the 2nd term
    }
    //recursive relation
    int ans = fib(n - 1) + fib(n - 2); 
    return ans; // Return the computed nth term
} 
int main(){
    int  n;
    cout << "Enter the value of n: " << endl;
    cin >> n;

    int ans = fib(n); // Call the function to print Fibonacci series up to n terms
    cout << n << "th term of Fibonacci series is: " << ans << endl; // Output the nth term of the Fibonacci series
    return 0;
}