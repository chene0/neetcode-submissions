class TimeMap {
public:
    struct Entry {
        int timestamp;
        string value;
    };

    int t;

    unordered_map<string, vector<Entry>> store;

    TimeMap(): t(0) {}
    
    void set(string key, string value, int timestamp) {
        if (!store.contains(key)) {
            store[key] = { {timestamp, value} };
        }
        else {
            store[key].push_back({ timestamp, value });
        }
    }
    
    string get(string key, int timestamp) {
        if (!store.contains(key) || store[key].empty()) {
            return "";
        }

        const vector<Entry>& hist = store[key];

        int l = 0;
        int r = hist.size()-1;

        string res = "";

        while (l <= r) {
            int m = l + (r - l) / 2;
            Entry curr = hist[m];

            if (curr.timestamp <= timestamp) {
                res = curr.value;
                l = m+1;
            }
            else {
                r = m-1;
            }
        }

        return res;
    }
};
