class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp ; 
        vector<string> order ; 
        for(auto x : arr) {
            mp[x]++;
            if(mp[x] == 1 ) {
                order.push_back(x) ; 
            }
        }
        for(auto y : arr) {
            if(mp[y] > 1) {
                order.erase(std::remove(order.begin(), order.end(), y), order.end());
            }
        }
        if(k - 1 < order.size()) {
            return order[k-1] ; 
        }
        return "";
    }
};