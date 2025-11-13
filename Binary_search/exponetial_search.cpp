#include <iostream>
using namespace std;
int bs(int a[], int start, int end, int x){
    while(start <= end) {
        int mid = start + (end-start)/2;
        if(a[mid]==x) return mid; // If the element is found
        else if(a[mid] < x) start = mid + 1; // Search in the right half
        else end = mid - 1; // Search in the left half
    }
}
int expSearch(int a[], int n, int x) {
    if(a[0] == x) return 0; // If the first element is the target
    int i = 1;
    while(i < n && a[i]<=x){
        i = i*2; //i*=2 // i << 1 // Exponentially increase the index
    }
    return bs(a, i/2,min(i,n-1), x);
}


int main() {
    int a[] = {3,4,5,6,11,13,14,15,56,70};
    int n = sizeof(a)/sizeof(a[0]);
    int x = 13;
    int ans =  expSearch(a,n,x);
    cout << "Element found at index: " << ans << endl;
    return 0;
}