class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size() ; 
        vector<vector<bool>> dp(n , vector<bool>(n,false)) ;
        int start = 0 , best = 1 ; 
        for(int i = n - 1 ; i >= 0 ; i--){
            dp[i][i] = true ; 
            for(int j = i + 1 ; j < n ;j++){
                dp[i][j] = (s[i] == s[j]) && (j - i < 3 || dp[i+1][j-1]) ;
                if(dp[i][j] && j - i + 1 > best ){
                    start = i ; 
                    best = j - i + 1 ;
                }
            }
        }
        return s.substr(start, best);
    }
};