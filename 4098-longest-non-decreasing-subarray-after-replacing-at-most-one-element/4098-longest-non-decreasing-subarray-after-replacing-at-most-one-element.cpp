class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                left[i] = left[i - 1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = 1;

        for (int x : left) ans = max(ans, x);

        for (int i = 0; i < n; i++) {

            // replace nums[i] and extend from left
            if (i > 0)
                ans = max(ans, left[i - 1] + 1);

            // replace nums[i] and extend from right
            if (i + 1 < n)
                ans = max(ans, right[i + 1] + 1);

            // connect left and right parts
            if (i > 0 && i + 1 < n) {
                if (nums[i - 1] <= nums[i + 1]) {
                    ans = max(ans,
                              left[i - 1] + right[i + 1] + 1);
                }
            }
        }

        return min(ans, n);
    }
};