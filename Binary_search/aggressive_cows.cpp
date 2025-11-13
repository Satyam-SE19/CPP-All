//// Problem: Aggressive Cows
// You are given N stalls in a line, and you have to place C cows in these stalls such that the minimum distance between any two cows is maximized.
// Return this largest possible minimum distance.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to check if we can place cows with at least 'dist' distance apart
bool canPlaceCows(vector<int>& stalls, int cows, int dist) {
    int count = 1; // First cow is placed at first stall
    int lastPos = stalls[0];

    for (int i = 1; i < stalls.size(); i++) {
        if (stalls[i] - lastPos >= dist) {
            count++;
            lastPos = stalls[i];
        }
        if (count >= cows) return true;
    }
    return false;
}

int aggressiveCows(vector<int>& stalls, int cows) {
    sort(stalls.begin(), stalls.end());

    int low = 1; // Minimum possible distance
    int high = stalls.back() - stalls.front(); // Maximum possible distance
    int ans = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (canPlaceCows(stalls, cows, mid)) {
            ans = mid;       // mid is a possible answer
            low = mid + 1;   // try for a bigger minimum distance
        } else {
            high = mid - 1;  // try smaller distance
        }
    }
    return ans;
}

// Driver code
int main() {
    vector<int> stalls = {1, 2, 8, 4, 9};
    int cows = 3;

    int result = aggressiveCows(stalls, cows);
    cout << "Largest minimum distance: " << result << endl;

    return 0;
}
