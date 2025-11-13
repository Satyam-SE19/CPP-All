#include <iostream>
using namespace std;

int findSqrt(int num) {
    int s = 0;
    int e = num;
    int mid = s + (e - s) /2;
    int target = num;
    int ans = -1;
    while(s <= e) {
        if(mid*mid == target){
            return mid;
        }else if(mid*mid > target) {
            e = mid-1;
        }else if(mid*mid < target) {
            ans = mid;
            s = mid+1;
        }mid = s + (e - s) /2;
    }return ans;

}
int main () {
    int num;
    cout << "Enter a number" << endl;
    cin >> num;
    int ans = findSqrt(num);
    cout << "square root of number is " << ans << endl;

    int precison;
    cout << "Enter the precision: ";
    cin >> precison;
    double step = 0.1;
    double finalAns = ans;
    for(int i = 0; i < precison; i++){
        for(double j = finalAns; j*j<=num; j=j+step) {
            finalAns = j;
        }
        step = step/10;
    }
    cout << "Approximate square root of number is: " << finalAns << endl;
    return 0; 
}