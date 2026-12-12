class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        for (int x : nums) cnt[x]++;

        int res = 0;
        for (auto& [x, c] : cnt) {
            int y = k - x;                       
            if (x < y) {                         
                auto it = cnt.find(y);
                if (it != cnt.end()) res += min(c, it->second);
            } else if (x == y) {                 
                res += c / 2;
            }
        }
        return res;
    }
};