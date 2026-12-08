// Last updated: 12/9/2026, 3:00:05 AM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4        unordered_map<string, vector<string>> umap;
5        for (auto x : strs) {
6            string copy = x;
7            sort(x.begin(), x.end());
8            umap[x].push_back(copy);
9        }
10        vector<vector<string>> ans;
11        for (auto x : umap) {
12            vector<string> copy = x.second;
13            ans.push_back(copy);
14        }
15        return ans;
16    }
17};