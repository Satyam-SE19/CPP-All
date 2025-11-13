#include <iostream>
using namespace std;

// Function to check if it's possible to paint all boards with the given number of painters and max time
bool isPossible(int boards[], int k, int n, long long mid) {
    int painters = 1;
    long long currentTime = 0;

    for (int i = 0; i < n; i++) {
        if (boards[i] > mid) return false;

        if (currentTime + boards[i] > mid) {
            painters++;
            currentTime = boards[i];

            if (painters > k) return false;
        } else {
            currentTime += boards[i];
        }
    }
    return true;
}

// Function to find minimum time using binary search
long long painterPartition(int boards[], int k, int n) {
    long long start = 0;
    long long end = 0;
    for (int i = 0; i < n; i++) {
        end += boards[i];
    }

    long long ans = -1;
    while (start <= end) {
        long long mid = start + (end - start) / 2;

        if (isPossible(boards, k, n, mid)) { // Corrected order
            ans = mid;
            end = mid - 1;
        } else {
            start = mid + 1;
        }
    }
    return ans;
}

int main() {
    int boards[] = {10, 20, 30, 40}; // Example board lengths
    int n = 4;                       // Correct number of boards
    int painters = 2;               // Number of painters

    long long result = painterPartition(boards, painters, n);
    cout << "Minimum time required to paint all boards: " << result << endl;

    return 0;
}
