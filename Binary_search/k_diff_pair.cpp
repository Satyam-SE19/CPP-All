#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
//leetcode question no: 532
int bs(vector<int> &nums,int start, int x){
    int end = nums.size() - 1;
    int mid = start+(end-start)/2;
    while(start<=end) {
        if(nums[mid]==x){
            return mid;
        }else if(nums[mid]<x){
            start = mid + 1;
        } else {
            end = mid - 1;
        }
        mid = start+(end-start)/2;
    }return -1;

}
int pairs(vector<int> &nums, int k) {
    sort(nums.begin(),nums.end());
    set<pair<int,int>>ans;
    for(int i=0;i<nums.size();i++) {
        if(bs(nums,i+1,nums[i]+k)!=-1){
            ans.insert({nums[i],nums[i]+k});
        }
    }return ans.size();

}
int main() {
    vector<int> nums = {3,1,4,1,5};
    int k = 2;
    pairs(nums,k);
    return 0;
}