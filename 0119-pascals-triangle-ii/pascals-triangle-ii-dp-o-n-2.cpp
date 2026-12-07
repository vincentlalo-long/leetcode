class Solution {
public:
    vector<int> getRow(int rowIndex) {
        if (rowIndex == 0 ) return {1};
        //vector<int> result ; 
        vector<vector<int>> dp(rowIndex+1,vector<int>(rowIndex+1 , 1)) ;
        for(int j = 1 ; j <= rowIndex ; j++){
            for(int i = 1 ; i < j ; i++){
                dp[j][i] = dp[j-1][i-1] + dp[j-1][i];
            }
        }
        return dp[rowIndex];
    }
};