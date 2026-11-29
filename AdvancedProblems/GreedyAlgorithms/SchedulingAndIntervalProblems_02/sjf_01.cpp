#include <bits/stdc++.h>
#include <iostream>
using namespace std;

class Solution {
public:
    long long sjf(vector<int>& bt) {
        int n = bt.size();
        sort(bt.begin(), bt.end());

        int wtTime = 0;
        int totalTime = 0;
        for (int i = 0; i < n; i++) {
            wtTime += totalTime;
            totalTime += bt[i];
        }

        return wtTime / n;
    }
};

int main() {
    vector<int> bt = {4, 1, 3, 7, 2};
    Solution sol;

    long long result = sol.sjf(bt);
    cout << "Result is: " << result << endl;
    return 0;
}
