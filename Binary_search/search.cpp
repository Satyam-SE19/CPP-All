#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    int n = v.size();
    sort(v.begin(), v.end());
    if(binary_search(v.begin(), v.end(),25))
        cout << "Element found " << endl;
    else
        cout << "Element not found " << endl;
}