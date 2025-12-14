#include <iostream>
#include <vector>
using namespace std;

// // binary_search
// void solve(vector<int> arr, int target, int s, int e) {
//     // bc
//     if(s>e) {
//         cout << "not found" << endl;
//         return;
//     }

//     // update mid
//     int mid = (s+e) /2;

//     // 1 case
//     if(arr[mid] == target) {
//         cout << "Target found: " << mid <<endl;
//         return;
//     }
//     else if(arr[mid] > target) {
//         solve(arr, target, s, mid-1);
//     }
//     else {
//         solve(arr, target,mid+1, e);
//     }
// }


// // main
// int main() {
//     vector<int> arr = { 10,20,30,40,50,60 };
//     int target = 50;
//     int s=0;
//     int e=arr.size()-1;
//     solve(arr,target,s,e);
// }



// // main
// int main() {
//     vector<int> arr = {10,20,30,40,50,60 };
//     int target = 50;
//     int s=0;
//     int e=arr.size()-1;
//     int mid = (s+e)/2;
    
//     while(s <= e) {
//         if(arr[mid] == target) {
//             cout << "target" << target;
//             return 0;
//         }
//         else if(arr[mid] < target) {
//             s = mid + 1;
//         }
//         else {
//             e = mid -1;
//         }
//         mid = (s+e)/2;
//     }

// }

int 
int main (){
    int arr[] = {12,3,4,5,6,74,53,64}
    int n=0;

}