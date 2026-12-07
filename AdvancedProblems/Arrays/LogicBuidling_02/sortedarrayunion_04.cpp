#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> unionArrayBrute(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        set<int> st;

        for (int i = 0; i < n1; i++) {
            st.insert(nums1[i]);
        }
        for (int j = 0; j < n2; j++) {
            st.insert(nums2[j]);
        }

        vector<int> result(st.begin(), st.end());
        return result;
    }

    vector<int> unionArrayOptimal(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        int i = 0;
        int j = 0;

        vector<int> result;

        while (i < n1 && j < n2) {
            if (nums1[i] <= nums2[j]) {
                if (result.empty() || result.back() != nums1[i]) {
                    result.push_back(nums1[i]);
                }
                i++;
            } else {
                if (result.empty() || result.back() != nums2[j]) {
                    result.push_back(nums2[j]);
                }
                j++;
            }
        }

        while (i < n1) {
            if (result.empty() || result.back() != nums1[i]) {
                result.push_back(nums1[i]);
            }
            i++;
        }

        while (j < n2) {
            if (result.empty() || result.back() != nums2[j]) {
                result.push_back(nums2[j]);
            }
            j++;
        }

        return result;
    }
};

int main() {
    vector<int> nums1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    vector<int> nums2 = {2, 3, 4, 4, 5, 11, 12};

    Solution sol;

    vector<int> resultBrute = sol.unionArrayBrute(nums1, nums2);

    cout << "Union of nums1 and nums2 is(Brute):" << endl;
    for (int num : resultBrute) {
        cout << num << " ";
    }
    cout << endl;

    vector<int> resultOptimal = sol.unionArrayBrute(nums1, nums2);

    cout << "Union of nums1 and nums2 is(Optimal):" << endl;
    for (int num : resultOptimal) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
