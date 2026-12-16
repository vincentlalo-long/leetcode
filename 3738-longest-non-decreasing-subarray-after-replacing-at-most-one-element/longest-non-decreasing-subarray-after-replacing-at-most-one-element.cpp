class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        vector<int> L(n, 1), R(n, 1);
        for (int i = 1; i < n; i++)
            if (nums[i - 1] <= nums[i]) L[i] = L[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1]) R[i] = R[i + 1] + 1;

        int ans = 0;
        for (int i = 0; i < n; i++) ans = max(ans, L[i]);   // không thay

        for (int i = 0; i < n; i++) {
            if (i >= 1) ans = max(ans, L[i - 1] + 1);       // kéo dài sang trái
            if (i <= n - 2) ans = max(ans, R[i + 1] + 1);   // kéo dài sang phải
            if (i >= 1 && i <= n - 2 && nums[i - 1] <= nums[i + 1])
                ans = max(ans, L[i - 1] + 1 + R[i + 1]);    // nối hai bên
        }
        return ans;
    }
};