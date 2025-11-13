#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int lastOccur(vector<int> v,int target) {
    int start = 0;
    int end = v.size() - 1;
    int mid = start + (end - start) / 2;
    int ans = -1;
    while(start <= end) {
        if(v[mid]==target) {
            ans = mid;
            start = mid + 1;
        }else if(v[mid] > target) {
            //left search
            end = mid - 1;
        }else if(v[mid] < target) {
            //right search
            start = mid + 1; 
        }
        mid = start + (end - start) / 2;
    }return ans;
}

int main() {
    vector<int> v = {1,2,3,7,7,7,7,7,7,7,7,7,9,20};
    int target = 7;
    int ans =  lastOccur(v,target);
    cout << "The value is at " << ans << "th index" << endl;

    auto ans2 = upper_bound(v.begin(),v.end(),target);
    cout << "The value is at " << (ans2 - v.begin()) << "th index" << endl;
    return 0;
    
}