//You are given N trees with varying heights and a value M, the amount of wood you need.
//You can cut the trees at a certain height H. All parts above H will be collected as wood.
//Your goal: Find the maximum value of H such that at least M units of wood are collected

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isEnoughWood(const vector<int>& trees, int height, long long requiredWood) {
    long long collected = 0;
    for (int tree : trees) {
        if (tree > height) {
            collected += (tree - height);
        }
    }
    return collected >= requiredWood;
}

int main() {
    int n;
    long long m;
    cin >> n >> m;
    vector<int> trees(n);
    for (int i = 0; i < n; ++i) {
        cin >> trees[i];
    }

    int low = 0;
    int high = *max_element(trees.begin(), trees.end());
    int result = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (isEnoughWood(trees, mid, m)) {
            result = mid;      // valid height, try higher
            low = mid + 1;
        } else {
            high = mid - 1;    // not enough wood, try lower
        }
    }

    cout << result << endl;
    return 0;
}
// This code reads the number of trees and the required amount of wood, then finds the maximum height at which trees can be cut to meet or exceed the required wood amount using binary search.
// The function `isEnoughWood` checks if cutting trees at a certain height yields enough wood.