#include <iostream>
#include <climits>
using namespace std;

void findMin(int arr[],int n, int i, int &mini){
    //base case
    if(i >= n){
        return;
    }
    if(arr[i]< mini){
        mini = arr[i];
    }
    findMin(arr,n,i+1,mini);
}

int main(){
    int arr [] = {04,30,15,21,44,26,19,66};
    int n = 8;
    int i = 0;
    int mini = INT_MAX;
    findMin(arr,n,i,mini);
    cout << "The minimum element in the array is: " << mini << endl;
    return 0;

}