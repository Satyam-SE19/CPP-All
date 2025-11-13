#include <iostream>
#include <vector>
using namespace std;

int peak(vector<int> v) {
    int start = 0, end = v.size()-1, mid = start+(end-start) / 2;
    int ans = -1;
    while(start < end) {
        if(v[mid] < v[mid+1]) {
            start = mid + 1;
        }else {
            end = mid;
        }
        mid = start+(end-start) / 2;
    }
    return v[start];
}

int main()  {
    vector <int> v = {0,10,5,2};
    cout << peak(v);

}