#include <iostream>
#include <climits>
using namespace std;

void findMax(int arr[],int n, int i,int &maxi){
    if(i>=n){
        return;
    }
    if(arr[i] > maxi){
        maxi = arr[i];
    }
    findMax(arr,n,i+1,maxi);
}
int main() {
    int arr[] = {10,30,15,21,44,26,19,66}; 
    int n = 9;
    int i = 0;
    int maxi = INT_MIN;
    findMax(arr,n,i,maxi);
    cout << "The maximum element in the array is: " << maxi << endl;
    return 0;
}