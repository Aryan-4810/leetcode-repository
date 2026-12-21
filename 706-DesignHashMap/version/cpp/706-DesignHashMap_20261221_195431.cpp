// Last updated: 12/21/2026, 7:54:31 PM
1class MyHashMap {
2public:
3    int numBucket;
4    vector<vector<pair<int, int>>> bucket;
5    int hash_function(int key) { return key % numBucket; }
6    MyHashMap() {
7        numBucket = 15000;
8        bucket.resize(numBucket);
9    }
10
11    void put(int key, int value) {
12        int i = hash_function(key);
13        for (auto& p : bucket[i]) {
14            if (p.first == key) {
15                p.second = value;
16                return;
17            }
18        }
19        bucket[i].push_back({key, value});
20    }
21
22    int get(int key) {
23        int i = hash_function(key);
24        for (auto& p : bucket[i]) {
25            if (p.first == key) {
26                return p.second;
27            }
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