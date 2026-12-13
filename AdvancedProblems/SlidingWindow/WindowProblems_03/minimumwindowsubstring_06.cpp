#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindowBrute(string& s, string& t) {
        int n = s.size();
        int m = t.size();

        int minLen = INT_MAX;
        string result = "";

        for (int i = 0; i < n; i++) {
            vector<int> hash(256, 0);
            for (char ch : t) {
                hash[ch]++;
            }

            int count = 0;
            for (int j = i; j < n; ++j) {
                if (hash[s[j]] > 0) {
                    count++;
                }
                hash[s[j]]--;

                if (count == m) {
                    int length = j - i + 1;
                    if (minLen > length) {
                        minLen = length;
                        result = s.substr(i, length);
                    }
                    break;
                }
            }
        }

        return result;
    }

    string minWindowOptimal(string& s, string& t) {
        int n = s.size();
        int m = t.size();
        int minLen = INT_MAX;
        string result = "";

        vector<int> hash(256, 0);
        for (char ch : t) {
            hash[ch]++;
        }

        int count = 0;
        int l = 0;
        int r = 0;

        for (r = 0; r < n; r++) {
            if (hash[s[r]] > 0) {
                count++;
            }

            hash[s[r]]--;
            while (count == m) {
                int length = r - l + 1;
                if (length < minLen) {
                    minLen = length;
                    result = s.substr(l, length);
                }

                hash[s[l]]++;
                if (hash[s[l]] > 0) {
                    count--;
                }
                l++;
            }
        }

        return result;
    }
};

int main() {
    Solution sol;

    string s = "ADOBECODEBANC";
    string t = "ABC";

    cout << "Brute Force: " << sol.minWindowBrute(s, t) << endl;
    cout << "Optimal: " << sol.minWindowOptimal(s, t) << endl;

    return 0;
}
