class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int res = 0;
        int l = 0 , r = nums.size() - 1 ; 
        sort(nums.begin() , nums.end()) ;
        while(l < r) {
            long long s = (long long)nums[l] + (long long)nums[r] ;
            if(s == k ) {
                res++;
                l++;
                r--;
            }
            else if(s < k) l++;
            else r--; 
        }
        return res;
    }
};