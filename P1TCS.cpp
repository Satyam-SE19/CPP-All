#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;
    
    string temp;
    cin >> temp;
    
    vector<string> shuffled(N);
    for (int i = 0; i < N; i++) {

        getline(cin, shuffled[i]);
        if (shuffled[i].empty()) {
            i--;
        }
    }
    
    cin >> temp;
    
    vector<string> original(N);
    for (int i = 0; i < N; i++) {
        getline(cin, original[i]);
        if (original[i].empty()) {
            i--;
        }
    }
    
    vector<int> posInOriginal(N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (shuffled[i] == original[j]) {
                posInOriginal[i] = j;
                break;
            }
        }
    }
    
 
    vector<int> dp(N, 1);
    int maxLen = 1;
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < i; j++) {
            if (posInOriginal[j] < posInOriginal[i]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
        maxLen = max(maxLen, dp[i]);
    }
    
    cout << (N - maxLen) << endl;
    
    return 0;
}