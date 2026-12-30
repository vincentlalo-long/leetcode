class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        vector<string> order;
        
        for (const string& x : arr) { 
            if (++mp[x] == 1) {
                order.push_back(x);
            }
        }
        
        for (const string& s : order) {
            if (mp[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};
