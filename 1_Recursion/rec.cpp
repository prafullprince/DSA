#include<iostream>
#include<vector>
using namespace std;

// 10 -> 9
/*void solve(int n) {
    // bc
    if(n==0) {
        return;
    }

    // 1 case
    solve(n-1);
    cout << n << " ";

    return;
}
*/


// print factorial
/*int solve(int n) {
    // bc
    if(n==1) {
        return 1;
    }

    // 1 case
    return n * solve(n-1);
}
*/

// 
int solve(int n) {
    // bc
    if(n==1) {
        return 0;
    }
    if(n==2) {
        return 1;
    }


    // 1 case
    int totalNumOfWays = solve(n-1) + solve(n-2);

    return totalNumOfWays;
}

int main() {
    // int n = ;
    // solve(n);

    // int ans = solve(n);
    // cout << ans;
    int ans = solve(11);
    cout << ans <<endl;
}
