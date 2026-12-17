class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 1), R(n, 1);

        L[1] = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) L[i] = L[i-1] + 1;
            else L[i] = 2;
        }

        R[n-2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) R[i] = R[i+1] + 1;
            else R[i] = 2;
        }

        int ans = 0;
        for (int i = 0; i < n; i++) ans = max(ans, L[i]);          // (a) không thay

        for (int i = 0; i < n; i++) {
            if (i >= 1)     ans = max(ans, L[i-1] + 1);            // (b) kéo dài sang trái
            if (i <= n - 2) ans = max(ans, R[i+1] + 1);            // (c) kéo dài sang phải

            if (i >= 1 && i <= n - 2) {                            // (d) nối hai bên
                int diff = nums[i+1] - nums[i-1];
                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int left  = (i >= 2     && nums[i-1] - nums[i-2] == d) ? L[i-1] : 1;
                    int right = (i + 2 <= n-1 && nums[i+2] - nums[i+1] == d) ? R[i+1] : 1;
                    ans = max(ans, left + 1 + right);
                }
            }
        }
        return ans;
    }
};