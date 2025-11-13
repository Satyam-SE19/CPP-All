#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int solve(int n, int x, int y, int z){
    //base case
    if(n==0){
        return 0; //0 segments are needed to make the length 0
    }
    if(n<0){
        return INT_MIN; // not possible to make target means invalid case 
    }

    //lets solve 1 case
    int a =  solve(n - x, x, y, z) + 1; // +1 because we have used 1 segment of length x //+1 because we have made a cut
    int b = solve(n - y, x, y, z) + 1; // +1 because we have used 1 segment of length y //+1 because we have made a cut
    int c = solve(n - z, x, y, z) + 1; // +1 because we have used 1 segment of length z //+1 because we have made a cut
    int maxi = max(a, max(b, c));
    if(maxi == -1){
        return -1; // means all the cases are invalid
    }
    return maxi; 

}
int main(){
    int n = 7;
    int x = 5;
    int y = 2;
    int z = 2;
    
    // solve function -> returns the maximum number of segments
    int ans = solve(n,x,y,z);
    cout << "Answer is : " <<ans << endl;
    return 0;
}