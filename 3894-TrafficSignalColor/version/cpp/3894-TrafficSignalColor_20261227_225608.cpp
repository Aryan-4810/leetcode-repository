// Last updated: 12/27/2026, 10:56:08 PM
1class Solution {
2public:
3    string trafficSignal(int timer) {
4        string ans = "";
5        if (timer == 0)
6            ans = "Green";
7        else if (timer == 30)
8            ans = "Orange";
9        else if (timer > 30 && timer <= 90)
10            ans = "Red";
11        else
12            ans = "Invalid";
13        return ans;
14    }
15};