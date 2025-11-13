#include <iostream>
#include <vector>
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

int main() {
    vector<bool> sieve = Sieve(25); // Create a sieve for numbers up to 25
    for(int i = 0;i <=25; i++){
        if(sieve[i]){
            cout << i << " "; // Output the prime numbers
        }
    }
return 0; // Return 0 to indicate successful execution

}


