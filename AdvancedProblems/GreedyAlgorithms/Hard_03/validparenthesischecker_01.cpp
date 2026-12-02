#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool backtrack(const string& s, int index, int count, int n) {
        if (count < 0)
            return false; // more ')' than '(' so far
        if (index == n)
            return count == 0;

        char c = s[index];
        if (c == '(')
            return backtrack(s, index + 1, count + 1, n);
        if (c == ')')
            return backtrack(s, index + 1, count - 1, n);

        return backtrack(s, index + 1, count + 1, n) || backtrack(s, index + 1, count - 1, n) ||
               backtrack(s, index + 1, count, n);
    }

    bool isValidBrute(string s) {
        int n = s.size();
        return backtrack(s, 0, 0, n);
    }

    bool isValidOptimal(string s) {
        int low = 0, high = 0; // min and max possible open count
        for (char c : s) {
            if (c == '(') {
                low++;
                high++;
            } else if (c == ')') {
                low--;
                high--;
            } else {
                low--;
                high++;
            }

            if (high < 0)
                return false;  // too many ')' even if every '*' is '('
            low = max(low, 0); // the open count can't go below 0
        }
        return low == 0; // some choice of '*' gives a count of 0
    }
};

int main() {
    Solution sol;

    vector<pair<string, bool>> tests = {{"()", true},
                                        {"(*)", true},
                                        {"(*))", true},
                                        {"((*)", true},
                                        {"(((*)", false},
                                        {")(", false},
                                        {"*", true},
                                        {"", true},
                                        {"(", false},
                                        {"**((*", false},
                                        {"(*()", true},
                                        {"((((()(()()()*()(((((*)()*(**(())))))(())()())(((())())()"
                                         ")))))))(((((())*)))()))(()((*()*(*)))(*)()",
                                         true}};

    for (auto& [s, expected] : tests) {
        bool brute = s.size() <= 20 ? sol.isValidBrute(s) : expected;
        bool optimal = sol.isValidOptimal(s);

        cout << "\"" << s << "\"\n"
             << "  expected: " << boolalpha << expected << " | brute: " << brute
             << " | optimal: " << optimal
             << (brute == expected && optimal == expected ? "  ✓" : "  ✗ MISMATCH") << "\n";
    }

    return 0;
}
