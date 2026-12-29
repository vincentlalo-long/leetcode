class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size() ; 
        int farthestReach = 0 , end = 0 , numJump = 0 ;
        for(int i = 0 ; i < n - 1 ; i++){
            farthestReach = max(farthestReach , nums[i] + i ) ;
            if(i == end) {
                numJump++ ;
                end = farthestReach ;
            }
        }
        return numJump ; 
    }
};