class Solution {
public:
    int jumpCount(int idx, int &n, vector<int> &nums, vector<int> &dp) {
        if (idx >= n - 1)
            return 0;

        if (dp[idx] != -1)
            return dp[idx];

        int jumps = 1e8;

        int extraJumps = nums[idx];

        for (int i = 1; i <= extraJumps; i++) {
            jumps = min(jumps, 1 + jumpCount(idx + i, n, nums, dp));
        }

        return dp[idx] = jumps;
    }

    int jump(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, -1);

        return jumpCount(0, n, nums, dp);
    }
};
