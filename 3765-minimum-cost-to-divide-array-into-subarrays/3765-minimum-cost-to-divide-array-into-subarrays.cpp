class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        // Prefix sum arrays
        vector<long long> preNums(n + 1, 0);
        vector<long long> preCost(n + 1, 0);

        // Calculate prefix sums
        for (int i = 0; i < n; i++) {
            preNums[i + 1] = preNums[i] + nums[i];
            preCost[i + 1] = preCost[i] + cost[i];
        }

        // DP array
        vector<long long> dp(n + 1, LLONG_MAX);

        // No elements remaining
        dp[n] = 0;

        // Process from right to left
        for (int i = n - 1; i >= 0; i--) {

            // Try every possible ending position
            for (int j = i; j < n; j++) {

                // Sum of costs from i to j
                long long subCost = preCost[j + 1] - preCost[i];

                // Calculate current subarray cost
                long long currentCost = preNums[j + 1] * subCost;

                // Additional cost due to k
                long long extraCost = 1LL * k *
                                      (preCost[n] - preCost[i]);

                // Update minimum cost
                dp[i] = min(dp[i],
                            currentCost + extraCost + dp[j + 1]);
            }
        }

        return dp[0];
    }
};