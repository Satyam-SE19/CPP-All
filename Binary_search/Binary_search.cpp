#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int target) {
    int start = 0;
    int end = size - 1;
    // int mid  = (start + end) / 2;  //range of int 2^31 to 2^31 - 1, if start and end are equal i.e. 2^31-1
                                    //in that case why we can't use (start + size) / 2 due to size over_flow;
    int mid = start + (end - start) / 2;
    while(start <= end) {
        int element = arr[mid];

        if(element==target) {
            return mid;        //element found; return mid (index of element) 
        }
        else if(target < element) {
            //search in left direction;
            end = mid - 1;
        }
        else {
            //search in right direction;
            start = mid + 1;
        }
        mid = start + (end - start) / 2;
    }
    // element not found 
    return -1;
}

int main() {
    int arr[] = {2,4,6,8,10,12,14};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 14;
    int indexOfTarget = binarySearch(arr, size, target);

    if(indexOfTarget == -1) {
        cout << "Element not found";
    }
    else {
        cout << "Element found at index: " << indexOfTarget << " Index" << endl;
    }

    return 0;
}