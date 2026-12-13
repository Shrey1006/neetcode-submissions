class TimeMap {
public:
    unordered_map<string, map<int, string>> tmp;
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        tmp[key].insert({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto it = tmp[key].upper_bound(timestamp);
        return it == tmp[key].begin() ? "" : prev(it)->second;
    }
};
