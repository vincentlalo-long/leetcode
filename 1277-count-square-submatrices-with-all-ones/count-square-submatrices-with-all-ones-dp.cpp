class Solution {
public:
    int countSquares(vector<vector<int>>& a) {
        int ans = 0;
        for (int i = 0; i < a.size(); i++)
            for (int j = 0; j < a[0].size(); j++) {
                if (a[i][j] && i && j)
                    a[i][j] = 1 + min({a[i-1][j], a[i][j-1], a[i-1][j-1]});
                ans += a[i][j];
            }
        return ans;
    }
};