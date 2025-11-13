#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n1;
    cout << "size or array: " << endl;
    cin >> n1;
    int arr[n1];
    for(int i = 0; i < n1; i++){
        cin >> arr[i];
    }

    int sum;
    cout <<" Value of sum: " << endl;
    cin >> sum;
    //print pair sum;
    //Outer loop will traverse for each element;
    for(int i = 0; i < n1; i++){
        int element = arr[i];

        //for every element, will traverse for all other next element   
        for(int j = i+1; j < n1; j++){
            if(element + arr[j] == sum)
                cout << "Pair found: " << element << "," << arr[j] << endl;
        }
    }
}