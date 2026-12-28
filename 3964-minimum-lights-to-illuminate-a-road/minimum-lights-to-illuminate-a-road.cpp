class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        vector<bool> lit(n, false);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            lit[i] = (cur > 0);
        }

        int ans = 0;
        int i = 0;
        while (i < n) {
            if (lit[i]) {
                i++;
            } else {
                ans++;      
                i += 3;    
            }
        }
        return ans;
    }
};