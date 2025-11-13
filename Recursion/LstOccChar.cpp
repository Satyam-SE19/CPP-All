#include <iostream>
using namespace std; 
void lstOccLTR(string s,char x,int i, int &ans){
    //base case
    if(i>=s.size()){
        return;
    }

    //ek case solution
    if(s[i] ==x){
        ans = i;    
    }

    //Recursive emplementation
    lstOccLTR(s,x,i+1,ans);
} 
int main(){
    string s;
    cin >> s;
    char x;
    cin >> x;
    int ans = -1;

    lstOccLTR(s,x,0,ans);
    cout << ans << endl;
}  
