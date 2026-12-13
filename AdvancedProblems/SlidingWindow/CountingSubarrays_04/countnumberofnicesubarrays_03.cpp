#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int atMost(vector<int>& nums, int k) {
        if (k < 0)
            return 0;

        int n = nums.size();
        int totalSubarrays = 0;

        int l = 0;
        int count = 0;

        for (int r = 0; r < n; r++) {
            if (nums[r] % 2 != 0) {
                count++;
            }

            while (count > k) {
                if (nums[l] % 2 != 0) {
                    count--;
                }
                l++;
            }

            totalSubarrays += r - l + 1;
        }

        return totalSubarrays;
    }

    int numberOfOddSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
