class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long res ; 
        int n = nums.size() ; 
        long long m1 = 0 , m2 = 0 ;
        for(int i = 0 ; i < n ;i++){
            int a  = abs(nums[i]);
            if(a > m1) {
                m2 = m1 ; 
                m1 = a ;
             
            }
            else if(a > m2) m2 = a ;
            //nums[i] = (long long)nums[i];
        }
        //sort(nums.begin(), nums.end());
        //res = (long long)nums[n-1]*nums[n-2]*10*10*10*10*10 ;
        res = (long long)m1*m2*100000 ;
        return res ;
    }
};