#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

vector<bool> Sieve(int n){
    //create a sieve array of size N telling isPrime.
    vector<bool>sieve(n+1, true);
    sieve[0] = sieve[1] =  false; // 0 is not prime
    for(int i = 2; i*i <= n; i++){ //optimization 2: Check only up to sqrt(n) for marking non-primes
        if(sieve[i] == true){
            // int j = i*2;

            int j = i*i; // optimization 1: Start marking multiples from i*i, as other multiples will have already been marked by smaller primes by 2 to (i - 1).
            while(j <= n){ 
                sieve[j] = false; // Mark multiples of i as not prime
                j += i; // Move to the next multiple
            }
        }
    }
    return sieve; // Return the sieve array
}

//T.C: O(n log log n) - Efficient for generating primes up to n
//S.C: O(n) - Space complexity for the sieve array
vector<bool> segSieve(int L, int R) {
    //get me prime arrays, i will use it to mark seg sieve
    vector<bool>sieve = Sieve(sqrt(R));
    vector<bool> basePrime;
    for(int i = 0; i < sieve.size(); i++) {
        if(sieve[i]) {
            basePrime.push_back(i);
        }
    }
    vector<bool> segSieve(R - L + 1,true);
    if(L==1 || L==0) {
        segSieve[L] = false; // 1 is not prime
    }
    for(auto prime:basePrime) {
        int first_mul = (L / prime) * prime; // Find the first multiple of prime in the range [L, R]
        if(first_mul < L) {
            first_mul += prime; // Adjust to the next multiple if the first multiple is less than L
        }
        int j = max(first_mul, prime*prime);     // Start marking from the maximum of first multiple or prime squared
        while(j <= R) {
            segSieve[j - L] = false; // Mark multiples of prime as not prime
            j += prime; // Move to the next multiple
        }
    }
    return segSieve; // Return the segmented sieve array
}


int main() {
//     vector<bool> sieve = Sieve(25); // Create a sieve for numbers up to 25
//     for(int i = 0;i <=25; i++){
//         if(sieve[i]){
//             cout << i << " "; // Output the prime numbers
//         }
//     }
// return 0; // Return 0 to indicate successful execution

    int L = 110, R = 130; // Define the range for the segmented sieve
    vector<bool> ss = segSieve(L, R); // Get the segmented sieve result
    for(int i = 0; i <ss.size(); i++) {
        if(ss[i]) {
            cout << i + L<< " "; // Output the prime numbers in the range [L, R]
        }
    }
    return 0; // Return 0 to indicate successful execution
 }


