#include <iostream>
using namespace std;
int factorial(int n){
    cout << "Function is called for n: " << n << endl;
    //base case
    if(n==1){
        return 1;
    }

    int chotiProblem = factorial(n - 1); // Recursive call to compute factorial of n-1
    //recursive relation
    int badiProblem = n * chotiProblem; // Multiply n with the result of factorial(n-1)
    return badiProblem; // Return the computed factorial
}
int main() {  
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    int ans = factorial(n);
    cout << "Factorial of " << n << " is " << ans << endl;
    return 0;
}