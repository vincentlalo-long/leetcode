class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long left = 0 ; 
        long long right = 0 ;
        for(int i = 0 ; i < nums.size();i++){
            right += nums[i];
        }
        if (n <= 1) return 0 ;
        //ilong lof (n == 1) return nums[0];
        long long minAns = abs(right/n) ; 
        //int minAns = INT_MAX ; 
        int index = n - 1 ;
        for(int i = 0 ; i < n - 1 ; i++){
            left += nums[i];
            right -= nums[i];
            long long ans = abs(left/(i+1) - right/(n-i-1));
            //cout << ans << "\n";
            if(minAns > ans) {
                minAns = ans ; 
                index = i ;
                //cout << index << "\n";
            }
            else if(minAns == ans){
                index = min(index , i);
            }
        }
        return index ;
    }
};