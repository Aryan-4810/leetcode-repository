// Last updated: 12/21/2026, 10:41:09 PM
1class Solution {
2public:
3    vector<int> topKFrequent(vector<int>& nums, int k) {
4        unordered_map<int, int> mpp;
5        for (int x : nums) {
6            mpp[x]++;
7        }
8        vector<pair<int, int>> v(mpp.begin(), mpp.end());
9        sort(v.begin(), v.end(), [](auto& a, auto& b) {
10            return a.second > b.second;
11        });
12        vector<int>ans;
13        for (int i = 0; i < k; i++) {
14            ans.push_back(v[i].first);
15        }
16        return ans;
17    }
18};