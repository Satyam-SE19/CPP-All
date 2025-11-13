#include <iostream>
#include <vector>
using namespace std;

int findPivot(vector<int> arr) {
    int s = 0;
    int e = arr.size() -1;
    int mid = s + (e-s)/2;
    while(s <= e) {
        if(s == e) {  //ye s==e wala code tb likhenge jb element ek hga and pivot element last me hga like 2 4 6 8 10 yha pivot last me hai
            //single element
            return s;
        }
        if(mid<=e && arr[mid] > arr[mid+1]) //why mid<=e bcz it may be mid value is in last index that's why it is valid for.
            return mid;
        if(mid-1 >= s && arr[mid-1] > arr[mid]) // why mid-1>=s bcz it may be mid value is in first index that's why it is valid for.
            return mid-1;

        if(arr[s] > arr[mid])  //this line is valid for array is sorted
            e = mid-1;
        else
            s = mid + 1;
        mid = s + (e-s)/2;
    }
}
int main() {
    vector <int> arr = {2,4,6,8,9,10};
    int ans = findPivot(arr);
    if(ans == -1) {
        cout << "Error";
    }
    else{
        cout << "Ans is at index " << ans << endl;
        cout << "Element is " << arr[ans] << endl;
    }
}