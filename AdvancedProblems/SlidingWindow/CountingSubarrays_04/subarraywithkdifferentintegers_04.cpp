#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }

private:
    int atMost(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> freq;
        int left = 0, count = 0;

        for (int right = 0; right < n; right++) {
            freq[nums[right]]++;

            while (freq.size() > k) {
                if (--freq[nums[left]] == 0)
                    freq.erase(nums[left]);
                left++;
            }

            count += right - left + 1;
        }
        return count;
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {1, 2, 1, 2, 3};
    cout << sol.subarraysWithKDistinct(nums1, 2) << endl;

    vector<int> nums2 = {1, 2, 1, 3, 4};
    cout << sol.subarraysWithKDistinct(nums2, 3) << endl;

    return 0;
}
