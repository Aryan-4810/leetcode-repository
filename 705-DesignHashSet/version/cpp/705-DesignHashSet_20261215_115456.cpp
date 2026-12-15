// Last updated: 12/15/2026, 11:54:56 AM
1class MyHashSet {
2    int numBucket;
3    vector<vector<int>> bucket;
4    int hash_function(int key) { return key % numBucket; }
5
6public:
7    MyHashSet() {
8        numBucket = 15000;
9        bucket = vector<vector<int>>(numBucket, vector<int>{});
10    }
11
12    void add(int key) {
13        int i = hash_function(key);
14        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
15            bucket[i].push_back(key);
16        }
17    }
18
19    void remove(int key) {
20        int i = hash_function(key);
21        auto it = find(bucket[i].begin(), bucket[i].end(), key);
22        if (it != bucket[i].end()) {
23            bucket[i].erase(it);
24        }
25    }
26
27    bool contains(int key) {
28        int i = hash_function(key);
29        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
30            return false;
31        }
32        return true;
33    }
34};
35
36/**
37 * Your MyHashSet object will be instantiated and called as such:
38 * MyHashSet* obj = new MyHashSet();
39 * obj->add(key);
40 * obj->remove(key);
41 * bool param_3 = obj->contains(key);
42 */