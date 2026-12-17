class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        // Step 1: Calculate arithmetic lengths from left
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                left[i] = left[i - 1] + 1;
            }
        }

        // Step 2: Calculate arithmetic lengths from right
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                right[i] = right[i + 1] + 1;
            }
        }

        // Change the first or last element
        int ans = max(right[1] + 1, left[n - 2] + 1);

        // Step 3: Try changing each middle element
        for (int i = 1; i < n - 1; i++) {

            // Extend either left or right sequence
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);

            int diff = nums[i + 1] - nums[i - 1];

            // Middle element must be an integer
            if (diff % 2 != 0) {
                continue;
            }

            int d = diff / 2;

            int l = 1;
            int r = 1;

            // Check whether left sequence can connect
            if (i >= 2 &&
                nums[i - 1] - nums[i - 2] == d) {

                l = left[i - 1];
            }

            // Check whether right sequence can connect
            if (i + 2 < n &&
                nums[i + 2] - nums[i + 1] == d) {

                r = right[i + 1];
            }

            // Combine left + modified element + right
            ans = max(ans, l + 1 + r);
        }

        return ans;
    }
};