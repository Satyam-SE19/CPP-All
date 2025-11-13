#include <iostream>
#include <vector>
using namespace std;

void printarray(vector<int> arr) {
    for(auto value : arr) {
        cout << value << " ";
    }
    cout << endl;
}

int main() {
    vector<int> arr{0,0,1,0,1,1,0,1,0,1,1};

    int start = 0;
    int end = arr.size() - 1;
    int i = 0;
    while(i != end) {
        cout << "for i= " << i<< "start= " << start << "end= "<< end << endl;
        if(arr[i] == 0){
            cout << "found Zero" << endl;
            cout << "before swap" << endl;
            printarray(arr);

            swap(arr[start], arr[i]);
            cout << "after swap" << endl;
            printarray(arr);
            start++;
            i++;
            cout << "now i= " << i<< "start= " << start << "end= "<< end << endl;

        }
        else {
            cout << "found One" << endl;
            cout << "before swap" << endl;
            printarray(arr);
            swap(arr[end], arr[i]);
            cout << "after swap" << endl;
            printarray(arr);
            end--;
        }
    }

    for(auto value : arr){
        cout << value << " ";
    }
}