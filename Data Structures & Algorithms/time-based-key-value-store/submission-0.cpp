class TimeMap {
    unordered_map<string, vector<pair<int, string>>> mp;
public:
    TimeMap() {

    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(mp.find(key)==mp.end())
        return "";
        auto &v = mp[key];

        auto it = upper_bound(v.begin(),v.end(),
        timestamp,
        [](int timestamp, pair<int,string> & element)
        {
            return timestamp < element.first;
        });
        if(it == v.begin())
        return "";

        return prev(it)->second;
        
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */