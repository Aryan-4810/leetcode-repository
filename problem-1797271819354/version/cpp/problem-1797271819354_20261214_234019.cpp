// Last updated: 12/14/2026, 11:40:19 PM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4        unordered_map<string, vector<string>> umap;
5        for (auto copy : strs) {
6            string temp = copy;
7            sort(copy.begin(), copy.end());
8            umap[copy].push_back(temp);
9        }
10        vector<vector<string>> ans;
11        for (auto copy : umap) {
12            vector<string> temp = copy.second;
13            ans.push_back(temp);
14        }
15        return ans;
16    }
17};