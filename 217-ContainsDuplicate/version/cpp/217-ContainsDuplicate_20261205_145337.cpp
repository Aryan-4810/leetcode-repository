// Last updated: 12/5/2026, 2:53:37 PM
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4        unordered_map<int, int> mpp;
5        for (int i = 0; i < nums.size(); i++) {
6            mpp[nums[i]]++;
7            if (mpp[nums[i]] > 1) {
8                return true;
9            }
10        }
11        return false;
12    }
13};