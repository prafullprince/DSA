#include <iostream>
using namespace std;
#include <stack>

// Q1 -> valid parenthesis
class Solution {
public:
    bool solve(string& s, stack<char>& st, int i) {
        // bc
        if (i >= s.size() && st.empty()) {
            return true;
        }

        // 1 case
        char currChar = s[i];
        if (currChar == '(' || currChar == '{' || currChar == '[') {
            st.push(currChar);
            return solve(s, st, i + 1);
        }

        if (st.empty())
            return false;
        char topEle = st.top();

        if (topEle == '(' && currChar == ')' ||
            topEle == '{' && currChar == '}' ||
            topEle == '[' && currChar == ']') {
            st.pop();
            return solve(s, st, i + 1);
        }

        return false;
    }

    bool isValid(string s) {
        stack<char> st;
        int i = 0;

        return solve(s, st, i);
    }
};
