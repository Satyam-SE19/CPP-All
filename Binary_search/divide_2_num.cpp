#include <iostream>
using namespace std;

int solve(int dividend, int divisor) {
    int start = 0;
    int end = dividend;
    int ans = 0;
    int mid = start + (end - start) / 2;
    while(start <= end) {
        //perfect solution
        if(abs(mid * divisor)  == abs(dividend)) {
            return mid;
        //not perfect solution    
        }if(abs(mid * divisor) > abs(dividend)) {
            //left search
            end = mid - 1;
        }else{
            //ans store and right search
            ans = mid;
            start = mid + 1;
            
        }mid = start + (end - start) / 2;
    }

    if((divisor<0 && dividend < 0) || (divisor>0 && dividend > 0)) {
        return ans;
    }else{
        return -ans;
    }
}

int main() {
    int dividend = 22;
    int divisor = -7;

    int ans = solve(dividend, divisor);
    cout << "Result: " << ans << endl;

}