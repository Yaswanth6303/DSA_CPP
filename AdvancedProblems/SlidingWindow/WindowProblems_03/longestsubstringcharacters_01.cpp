// Longest Substring Without Repeating Characters
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestNonRepeatingSubstringBrute(string& s) {
        int n = s.size();
        int longest = INT_MIN;

        for (int i = 0; i < n; i++) {
            vector<int> hash(26, 0);
            for (int j = i; j < n; j++) {
                if (hash[j - 'a'] == 1)
                    break;

                hash[j - 'a'] = 1;
                longest = max(longest, j - i + 1);
            }
        }

        return longest;
    }

    /**
     * TC: O(n)
     * SC: O(26)
     */
    int longestNonRepeatingSubstringOptimal(string& s) {
        int n = s.size();
        vector<int> letters(26, 0);

        int longest = INT_MIN;
        int current = 0;
        int left = 0;

        for (int i = 0; i < n; i++) {
            if (letters[s[i] - 'a'] == 0) {
                letters[s[i] - 'a']++;
                current++;
                longest = max(longest, current);
            } else {
                while (letters[s[i] - 'a'] > 0) {
                    letters[s[left] - 'a']--;
                    left++;
                    current--;
                }

                letters[s[i] - 'a']++;
                current++;
                longest = max(longest, current);
            }
        }

        return n == 0 ? 0 : longest;
    }
};

int main() {
    Solution sol;

    string s = "abcabcbb";

    cout << "Longest Non-Repeating Substring(Brute): " << sol.longestNonRepeatingSubstringBrute(s)
         << endl;

    cout << "Longest Non-Repeating Substring(Optimal): "
         << sol.longestNonRepeatingSubstringOptimal(s) << endl;

    return 0;
}
