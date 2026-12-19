class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        int res = 0;

        int l = 0, r = 0;

        while (r < n - 1) {
            int newR = 0;

            for (int i = l; i <= r; i++) {
                newR = max(newR, i + nums[i]);
            }
            l = r + 1;
            r = newR;
            res++;
        }

        return res;
    }
};
