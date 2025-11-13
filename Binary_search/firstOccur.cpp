#include <iostream>
#include <vector>
using namespace std;

int firstOcc(vector<int> v,int target) {
    int start = 0, end = v.size()-1, mid = start+(end-start) / 2;
    int ans = -1;
    while(start <= end) {
        if(v[mid] == target) {
            //ans store and then move left
            ans= mid;
            end = mid - 1;
        }else if(v[mid] < target) {
            //move right
            start = mid + 1;
        }else if(v[mid] > target) {
            //move left
            end = mid - 1;

        }
        mid = start+(end-start) / 2;
    }
    return ans;
}

int main()  {
    vector <int> v = {1,3,3,4,4,4,4,4,6,7,9};
    int target = 3;

    int ans = firstOcc(v,target);
    cout << "Index is: " << ans << endl;


    //Using lower_bound function to find the first occurrence
    auto ans2 = lower_bound(v.begin(),v.end(),target);
    cout << "The value is at " << (ans2 - v.begin()) << " index" << endl;
    return 0;

}