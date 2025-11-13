//There are P pratas to be cooked and L cooks available. Each cook has a rank R, which means:
// A cook with rank R cooks the first prata in R minutes,
// The second in 2R minutes,
// The third in 3R minutes, and so on...

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to check if it's possible to cook P pratas in 'mid' time
bool isPossible(int mid, int pratas, vector<int>& ranks) {
    int count = 0;
    for (int i = 0; i < ranks.size(); ++i) {
        int r = ranks[i];
        int time = 0;
        int k = 1;
        while (true) {
            time += k * r;
            if (time > mid) break;
            count++;
            k++;
            if (count >= pratas) return true;
        }
    }
    return count >= pratas;
}

int minTimeToCookPratas(int pratas, vector<int>& ranks) {
    int low = 0;
    int high = *max_element(ranks.begin(), ranks.end()) * pratas * (pratas + 1) / 2;
    int ans = high;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (isPossible(mid, pratas, ranks)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int P, L;
        cin >> P >> L;
        vector<int> ranks(L);
        for (int i = 0; i < L; ++i) {
            cin >> ranks[i];
        }
        cout << minTimeToCookPratas(P, ranks) << endl;
    }
    return 0;
}

