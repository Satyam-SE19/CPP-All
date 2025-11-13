#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr,int s,int e,int& target){
    //base case
    //case-> key not found
    //invalid array
    if(s > e){
        return -1;
    }

    int mid = s + (e - s) / 2;  // to avoid integer overflow
    //case 2-> key found
    if(arr[mid] == target){
        return mid;
    }

    //arr[mid] < key-> search in right part

    if(arr[mid] < target){
        return binarySearch(arr,mid+1,e,target);
    }
     //arr[mid] > key-> search in left part

    else{
        return binarySearch(arr,s,mid-1,target);
    }
    
}

int main() {
    vector<int> arr{10,20,40,60,70,90,99};
    int target = 99;

    int n = arr.size();

    int s = 0;
    int e = n-1;
    int ans = binarySearch(arr,s,e,target);
    cout << "Answer is " << ans << endl;
    return 0;
}