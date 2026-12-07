#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersectionArrayBrute(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        vector<int> result;
        vector<bool> flag(n2, false);

        for (int i = 0; i < n1; i++) {
            for (int j = 0; j < n2; j++) {
                if (nums1[i] == nums2[j] && flag[j] == false) {
                    flag[j] = true;
                    result.push_back(nums2[j]);
                    break;
                } else if (nums2[j] > nums1[i])
                    break;
            }
        }

        return result;
    }

    vector<int> intersectionArrayOptimal(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        int i = 0;
        int j = 0;

        vector<int> result;

        while (i < n1 && j < n2) {
            if (nums1[i] == nums2[j]) {
                result.push_back(nums1[i]);
                i++;
                j++;
            } else if (nums1[i] < nums2[j]) {
                i++;
            } else {
                j++;
            }
        }

        return result;
    }
};

int main() {
    vector<int> nums1 = {1, 2, 3, 3, 4, 5, 6, 7};
    vector<int> nums2 = {3, 3, 4, 4, 5, 8};

    Solution sol;

    vector<int> resultBrute = sol.intersectionArrayBrute(nums1, nums2);

    cout << "Intersection of nums1 and nums2 is(Brute):" << endl;
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    vector<int> resultOptimal = sol.intersectionArrayOptimal(nums1, nums2);
    for (int num : nums2) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
