#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int> >arr;
    vector<int> a{1,2,3}; // display the outer vector
    vector<int> b{4,5,6}; // all these element are pushing in the outer vector.
    vector<int> c{7,8,9};

    arr.push_back(a);   //using push_back function 
                       //all the element in the outer vector a are going in the outer vector in array(arr)
    arr.push_back(b); // same as it is like a;
    arr.push_back(c);

    for(int i = 0; i < arr.size(); i++){
        for(int j = 0; j < arr[0].size(); j++){
            cout << arr[i][j] << " "; // printing all the elements in the array
        }
        cout << endl;
    }
}