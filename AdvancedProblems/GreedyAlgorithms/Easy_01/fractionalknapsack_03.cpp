#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        int n = val.size();
        vector<pair<double, int>> items; // {value/weight, index}

        for (int i = 0; i < n; i++) {
            items.push_back({(double)val[i] / wt[i], i});
        }

        // Sort in DESCENDING order of ratio (highest value per unit weight first)
        // greater<> compares .first (ratio); if equal, compares .second (index)
        sort(items.begin(), items.end(), greater<pair<double, int>>());

        double total = 0;

        for (auto it : items) {
            int i = it.second;

            if (wt[i] <= capacity) { // take the whole item
                total += val[i];
                capacity -= wt[i];
            } else { // take part of the item
                total += it.first * capacity;
                break;
            }
        }

        return total;
    }
};

int main() {
    Solution sol;
    vector<long long> val = {60, 100, 120};
    vector<long long> wt = {10, 20, 30};
    long long capacity = 50;

    cout << fixed << setprecision(6) << sol.fractionalKnapsack(val, wt, capacity)
         << endl; // 240.000000
    return 0;
}
