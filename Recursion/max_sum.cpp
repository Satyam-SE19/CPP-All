#include<iostream>
#include <vector>
#include <climits>
using namespace std;

void solve(vector<int> &arr, int i, int sum, int &maxi){
    //base case
    if(i>=arr.size()) {
        maxi = max(sum,maxi);
        return;
    }

    //include the element
    solve(arr, i + 2,sum + arr[i], maxi);

    //exclude the element
    solve(arr,i+1, sum,maxi);
}

int main() {
    vector<int> arr {2,1,4,9};
    int sum = 0;
    int i = 0;
    int maxi = INT_MIN;

    solve(arr,i , sum, maxi);

    cout << "Maximum Sum is: " << maxi << endl;
    return 0;
}