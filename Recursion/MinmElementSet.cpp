#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int solve(vector<int>& arr,int target){
    //base case
    if(target==0){
        return 0; //0 elements are needed to make the target 0
    }
    if(target<0){
        return INT_MAX; // not possible to make target means invalid case 
    }
    //lets solve 1 case
    int mini = INT_MAX;  // assume initially we need infinite elements to make the target
    for(int i =0;i < arr.size();i++){
        int ans = solve(arr,target - arr[i]); // recursive call
        if(ans != INT_MAX){ 
            //means we got a valid answer
            mini = min(mini,ans + 1); //+1 because we have used 1 element arr[i] 
        }
        
    }
    return mini; 

}

int main(){
    vector<int> arr{1,2,3};
    int target = 5;

    int ans = solve(arr,target);
    cout << "Answer is " << ans << endl;
    return 0;
}