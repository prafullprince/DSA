#include<iostream>
#include<vector>
using namespace std;

// abc -> str[0]
void solve(string &str, string output, int i) {
    // bc
    if(i>=str.size()) {
        cout << "output is: " << output << endl;
        return;
    }

    // 1 case
    char currChar = str[i];

    // baki rec krega
    // include
    solve(str,output+currChar,i+1);

    // exclude
    solve(str,output,i+1);
    return;
}

int main() {
    string str = "abc";
    string output = "";
    int i=0;

    solve(str,output,i);

}
