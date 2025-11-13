#include <iostream>
using namespace std;
void print(int arr[], int n, int i) {
    //base case
    if(i>=n){
        return;
    } 
    //1 case solved kar diya
    cout << arr[i] << " "; // Print the current element
    print (arr,n,i+1); // Recursive call for the next index

}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int n = 5;
    int i = 0;
    print(arr,n,i);
} 