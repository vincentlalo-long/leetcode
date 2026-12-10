class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size() ; 
        int m = operations.size() ; 
        unordered_map<int,int> pos ; 
        pos.reserve(n*2) ; 
        for(int i = 0 ; i < n ;i++){
            pos[nums[i]] = i ; 
        }
        for(int j = 0 ; j < m ;j++){
            int a = operations[j][0] , b = operations[j][1];
            int p = pos[a] ;
            nums[p] = b ;
            pos[b] = p ;
            pos.erase(a) ;
        }
        return nums ;
    }
};