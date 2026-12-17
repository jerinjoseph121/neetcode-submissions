class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();

        int jumpsLeft = nums[0];

        for (int i = 1; i < n; i++) {
            if (!jumpsLeft)
                return false;

            jumpsLeft--;

            jumpsLeft = max(jumpsLeft, nums[i]);
        } 

        return true;
    }
};
