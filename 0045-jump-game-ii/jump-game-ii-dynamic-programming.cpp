class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size() ; 
        vector<int> dp(n , INT_MAX) ; 
        dp[0] = 0 ; 
        if(n <= 1 ) return 0 ; 
        dp[1] = (nums[0] == 0)? 0 : 1 ;
        int res = INT_MAX ; 
        for(int i = 2 ; i < n ;i++){
            for(int j = 0 ; j < i ; j++){
                if(nums[j] + j >= i){
                    dp[i] = min(dp[i],dp[j]+1);
                }
            }
        }
        return dp[n-1];
    }
};