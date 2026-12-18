
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        // Step 1: Create prefix sum arrays
        vector<long long> s(n + 1, 0);
        vector<long long> c(n + 1, 0);

        for (int i = 0; i < n; i++) {

            // Prefix sum of nums
            s[i + 1] = s[i] + nums[i];

            // Prefix sum of cost
            c[i + 1] = c[i] + cost[i];
        }

        // Step 2: DP array
        // dp[i] = minimum cost to divide first i elements
        vector<long long> dp(n + 1, LLONG_MAX);

        // Base case: zero elements have zero cost
        dp[0] = 0;

        // Step 3: Calculate DP for every prefix
        for (int i = 1; i <= n; i++) {

            // Try every possible starting index
            // of the last subarray
            for (int j = 0; j < i; j++) {

                // Cost of the last subarray
                long long current =
                    s[i] * (c[i] - c[j])
                    + 1LL * k * (c[n] - c[j]);

                // Previous answer + current subarray cost
                dp[i] = min(dp[i], dp[j] + current);
            }
        }

        // Minimum cost for the entire array
        return dp[n];
    }
};
