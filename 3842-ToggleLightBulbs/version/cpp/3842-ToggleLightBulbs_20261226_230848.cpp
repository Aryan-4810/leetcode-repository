// Last updated: 12/26/2026, 11:08:48 PM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        bool on[101] = {false};
5        for (auto x : bulbs)
6            on[x] = !on[x];
7        vector<int> ans;
8        for (int i = 1; i <= 100; i++) {
9            if (on[i])
10                ans.push_back(i);
11        }
12        return ans;
13    }
14};