// Last updated: 11/20/2026, 11:37:37 PM
1class Solution {
2public:
3    void merge(vector<int>& nums, int low, int mid, int high) {
4        int i = low;
5        int j = mid + 1;
6        vector<int> temp;
7        while (i <= mid && j <= high) {
8            if (nums[i] <= nums[j]) {
9                temp.push_back(nums[i]);
10                i++;
11            } else {
12                temp.push_back(nums[j]);
13                j++;
14            }
15        }
16        while (i <= mid) {
17            temp.push_back(nums[i]);
18            i++;
19        }
20        while (j <= high) {
21            temp.push_back(nums[j]);
22            j++;
23        }
24        for (int k = 0; k < temp.size(); k++) {
25            nums[low + k] = temp[k];
26        }
27    }
28    void mergeSort(vector<int>& nums, int low, int high) {
29        if (low >= high)
30            return;
31        int mid = low + (high - low) / 2;
32        mergeSort(nums, low, mid);
33        mergeSort(nums, mid + 1, high);
34        merge(nums, low, mid, high);
35    }
36    vector<int> sortArray(vector<int>& nums) {
37        mergeSort(nums, 0, nums.size() - 1);
38        return nums;
39    }
40};