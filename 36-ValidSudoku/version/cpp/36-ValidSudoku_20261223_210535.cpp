// Last updated: 12/23/2026, 9:05:35 PM
1class Solution {
2public:
3    bool isValidSudoku(vector<vector<char>>& board) {
4        return checkRows(board) && checkCols(board) && checkBlock(board);
5    }
6    bool seen(vector<char>& cells) {
7        bool used[9] = {false};
8        for (auto ch : cells) {
9            if (ch == '.')
10                continue;
11            int idx = ch - '1';
12            if (used[idx])
13                return false;
14            used[idx] = true;
15        }
16        return true;
17    }
18    bool checkRows(vector<vector<char>>& board) {
19        for (int r = 0; r < 9; r++) {
20            if (!seen(board[r]))
21                return false;
22        }
23        return true;
24    }
25    bool checkCols(vector<vector<char>>& board) {
26        for (int c = 0; c < 9; c++) {
27            vector<char> cols(9);
28            for (int r = 0; r < 9; r++) {
29                cols[r] = board[r][c];
30            }
31            if (!seen(cols))
32                return false;
33        }
34        return true;
35    }
36    bool checkBlock(vector<vector<char>>& board) {
37        for (int br = 0; br < 9; br += 3) {
38            for (int bc = 0; bc < 9; bc += 3) {
39                vector<char> box(9);
40                int k = 0;
41                for (int r = br; r < br + 3; r++) {
42                    for (int c = bc; c < bc + 3; c++) {
43                        box[k++] = board[r][c];
44                    }
45                }
46                if (!seen(box))
47                    return false;
48            }
49        }
50        return true;
51    }
52};