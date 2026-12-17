class Solution {
public:
    vector<vector<int>> dp;
    int f(int idx, int can, vector<int>& nums) {
        if (idx >= nums.size()) return 0;
        if (dp[idx][can] != -1) return dp[idx][can];
        int prev = (can == 1) ? idx - 2 : idx - 1;
        int maxi = 0;
        if (nums[idx] >= nums[prev]) {
            maxi = max(maxi, 1 + f(idx + 1, can == 1 ? 2 : can, nums));
        }
        if (can == 0) {
            maxi = max(maxi, 1 + f(idx + 1, 1, nums));
        }
        return dp[idx][can] = maxi;
    }
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(3, -1));
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans = max(ans, 1 + f(i + 1, 0, nums));
            if (i + 1 < n) {
                ans = max(ans, 2 + f(i + 2, 2, nums));
            }
        }
        return ans;
    }
};