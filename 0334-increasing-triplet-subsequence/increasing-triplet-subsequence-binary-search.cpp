class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        vector<int> tails;                      
        for (int x : nums) {
            auto it = lower_bound(tails.begin(), tails.end(), x);
            if (it == tails.end()) {
                tails.push_back(x);              
                if (tails.size() == 3) return true;
            } else {
                *it = x;                        
            }
        }
        return false;
    }
};