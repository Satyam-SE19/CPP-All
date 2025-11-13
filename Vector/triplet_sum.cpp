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
        int element1 = arr[i];
        //for every element, will traverse for all other next element   
        for(int j = i+1; j < n1; j++){
            int element2 = arr[j];
            for(int k = j+1; k < n1; k++){
                int element3 = arr[k];
                if(element1 + element2 + element3 == sum){
                    cout << "(" << element1 << ", " << element2 << ", " << element3 << ")" << endl;
                }
            }
        }    
    }
}