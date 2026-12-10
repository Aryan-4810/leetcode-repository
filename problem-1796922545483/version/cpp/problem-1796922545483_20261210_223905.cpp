// Last updated: 12/10/2026, 10:39:05 PM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4        unordered_map<string, vector<string>>umap;
5        vector<vector<string>>ans;
6        for(auto x:strs){
7            string temp=x;
8            sort(x.begin(),x.end());
9            umap[x].push_back(temp);
10        }
11        for(auto x:umap){
12            vector<string>temp=x.second;
13            ans.push_back(temp);
14        }
15        return ans;
16    }
17};