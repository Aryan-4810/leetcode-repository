// Last updated: 12/15/2026, 12:54:27 PM
1class MyHashMap {
2    int numBucket;
3    vector<vector<pair<int, int>>> bucket;
4    int hash_function(int key) { return key % numBucket; }
5
6public:
7    MyHashMap() {
8        numBucket = 15000;
9        bucket.resize(numBucket);
10    }
11
12    void put(int key, int value) {
13        int i = hash_function(key);
14        for (auto& p : bucket[i]) {
15            if (p.first == key) {
16                p.second = value;
17                return;
18            }
19        }
20        bucket[i].push_back({key, value});
21    }
22
23    int get(int key) {
24        int i = hash_function(key);
25        for (auto& p : bucket[i]) {
26            if (p.first == key)
27                return p.second;
28        }
29        return -1;
30    }
31
32    void remove(int key) {
33        int i = hash_function(key);
34        for (auto it = bucket[i].begin(); it != bucket[i].end(); ++it) {
35            if (it->first == key) {
36                bucket[i].erase(it);
37                return;
38            }
39        }
40    }
41};
42
43/**
44 * Your MyHashMap object will be instantiated and called as such:
45 * MyHashMap* obj = new MyHashMap();
46 * obj->put(key,value);
47 * int param_2 = obj->get(key);
48 * obj->remove(key);
49 */