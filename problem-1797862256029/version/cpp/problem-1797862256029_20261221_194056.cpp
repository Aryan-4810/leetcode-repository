// Last updated: 12/21/2026, 7:40:56 PM
1class MyHashSet {
2public:
3    int numBucket;
4    vector<vector<int>> bucket;
5    int hash_function(int key) { return key % numBucket; }
6    MyHashSet() {
7        numBucket = 15000;
8        bucket = vector<vector<int>>(numBucket, vector<int>{});
9    }
10    void add(int key) {
11        int i = hash_function(key);
12        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
13            bucket[i].push_back(key);
14        }
15    }
16
17    void remove(int key) {
18        int i = hash_function(key);
19        auto it = find(bucket[i].begin(), bucket[i].end(), key);
20        if (it != bucket[i].end()) {
21            bucket[i].erase(it);
22        }
23    }
24
25    bool contains(int key) {
26        int i = hash_function(key);
27        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
28            return false;
29        }
30        return true;
31    }
32};
33
34/**
35 * Your MyHashSet object will be instantiated and called as such:
36 * MyHashSet* obj = new MyHashSet();
37 * obj->add(key);
38 * obj->remove(key);
39 * bool param_3 = obj->contains(key);
40 */