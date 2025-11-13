#include <iostream>
using namespace std;
int main() {
    cout << "Enter the size of Array"<< endl;
    int n;
    cin >> n;
    int arr[n];
    cout << "Initiliaze the value in array"<< endl;
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << endl;
    int l = 0,h = (n-1);
    cout << "using swaping algorithm"<< endl;
    while(l < h){
        if(arr[l] < 0){
            l++;
        }else if(arr[h] > 0){
            h--;
        }else{
            swap(arr[l],arr[h]);
        }
    }
    cout << "Print after swapping algorithm"<< endl;
    for(int i = 0;i < n; i++){
        cout << arr[i] << " ";
    }
    
}