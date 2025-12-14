#include <iostream>
#include <vector>
using namespace std;

// array
// void solve(vector<int> arr, int i, int &min, int &max) {
//     // bc
//     if(i>=arr.size()) {
//         return;
//     }

//     // 1 case
//     if(arr[i] < min) {
//         min = arr[i];
//     }
//     if(arr[i] > max) {
//         max = arr[i];
//     }
//     cout << min << " " << max << endl;
//     solve(arr, i+1, min, max);
//     return;
// }
// 123456 -> /10 12345 -> %10 -> 6
void solve(int i,int &count)
{
     
    if(i==0){
        return;
    }

    // 1 case
    count = count + 1;
    solve(i/10,count);
    return;

    // if (i==0 || i==1){
    //     return 1;
    // }

    // //bc

    //     int factorial = i*solve(i-1);

    // return factorial;

    // if (i==0){
    //     return 1;
    // }
    

    // int num  = solve(i-1);
    // cout<<i;

    // return num;

    // if (i == 1 || i == 0)
    // {
    //     return 1;
    // }

    // int totalNumOfWays = solve(i - 1) + solve(i - 2);

    // return totalNumOfWays;
}

// main
int main()
{
    // int  arr[] = { 43, 34, 61 ,82, 29, 64 };
    int num = 123456;
    int count=0;
    solve(num,count);
    cout << count<<endl;
    // int min=INT_MAX;
    // int max=INT_MIN;
    // solve(arr,i,min,max);
    // cout << "min is: " << min << endl;
    // cout << "max is: " << max << endl;
}
