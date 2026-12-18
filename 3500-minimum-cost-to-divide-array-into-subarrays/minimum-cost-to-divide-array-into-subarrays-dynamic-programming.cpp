class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> A(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            A[i + 1] = A[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> f(n + 1, INF);
        f[0] = 0;

        for (int r = 1; r <= n; r++) {
            for (int j = 0; j < r; j++) {
                long long val = f[j] + A[r] * (C[r] - C[j]) + (long long)k * (C[n] - C[j]);
                f[r] = min(f[r], val);
            }
        }
        return f[n];
    }
};