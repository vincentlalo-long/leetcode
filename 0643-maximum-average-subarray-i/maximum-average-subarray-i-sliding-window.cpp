class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size() ; 
        if(n == 1) return nums[0] ; 
        double windows = 0 ; 
        for(int i = 0 ; i < k ; i++){
            windows += nums[i] ; 
        }
        double check = windows/k ; 
        for(int left = 0 ; left <= n - k ; left++){
            windows += nums[left+k] ;
            windows -= nums[left];
            check = max(check , windows/k) ; 
        } 
        return check ;
    }
};