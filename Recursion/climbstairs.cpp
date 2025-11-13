#include <iostream>
using namespace std;

int climbStairs(int n) {
    // Base case: If there are 0 or 1 stairs, there's only one way to climb them
    if (n == 0 || n == 1) {
        return 1;
    }
    
    // Recursive case: The number of ways to climb n stairs is the sum of the ways to climb (n-1) and (n-2) stairs
    return climbStairs(n - 1) + climbStairs(n - 2); 
}
int main(){
    int n;
    cout << "Enter a number: " << endl;
    cin >> n;
    int ans = climbStairs(n);
    cout << "The number of ways to climb " << n << " stairs is: " << ans << endl;
    return 0;
}