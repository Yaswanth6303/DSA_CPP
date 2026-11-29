#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int totalSum = 0;

        for (int i = 0; i < n; i++) {
            vector<int> hash(26, 0);
            for (int j = i; j < n; j++) {

                int maxFreq = INT_MIN;
                int minFreq = INT_MAX;

                if (hash[j] > 0) {
                    maxFreq = max(hash[j], maxFreq);
                    minFreq = min(hash[j], minFreq);
                }

                totalSum += maxFreq - minFreq;
            }
        }

        return totalSum;
    }
};

int main() {
    Solution sol;

    string s1 = "aabcb";
    cout << "Beauty Sum Result: ";
    cout << sol.beautySum(s1) << endl;

    string s2 = "aabcbaa";
    cout << "Beauty Sum Result: ";
    cout << sol.beautySum(s2) << endl;

    return 0;
}
