// Last updated: 12/9/2026, 3:55:02 PM
1class Solution {
2public:
3    string longestCommonPrefix(vector<string>& strs) {
4        string res = "";
5        for (int i = 0; i < strs[0].size(); i++) {
6            for (auto& x : strs) {
7                if (x[i] != strs[0][i]) {
8                    return res;
9                }
10            }
11            res += strs[0][i];
12        }
13        return res;
14    }
15};