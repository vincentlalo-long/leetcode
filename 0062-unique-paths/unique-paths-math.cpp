class Solution {
public:
    int uniquePaths(int m, int n) {
        int N = m + n - 2;
        int k = min(m, n) - 1;                
        long long res = 1;
        for (int i = 1; i <= k; i++) {
            res = res * (N - k + i) / i;     
        }
        return (int)res;
    }
};