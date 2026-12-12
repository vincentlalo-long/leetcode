class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long res ; 
        int n = nums.size() ; 
        
        for(int i = 0 ; i < n ;i++){
            nums[i] = abs(nums[i]);
            //nums[i] = (long long)nums[i];
        }
        sort(nums.begin(), nums.end());
        res = (long long)nums[n-1]*nums[n-2]*10*10*10*10*10 ; 
        return res ;
    }
};