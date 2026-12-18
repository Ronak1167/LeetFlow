
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        // Calculate prefix sums.
        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);

        // The first subarray contributes k * total cost.
        dp[0] = 1LL * k * prefCost[n];

        for (int i = 1; i <= n; i++) {

            for (int j = 0; j < i; j++) {

                // Sum of cost[j ... i-1].
                long long segmentCost = prefCost[i] - prefCost[j];

                // Contribution from the nums prefix.
                long long current = prefNum[i] * segmentCost;

                // Extra contribution when this is not the first subarray.
                if (j > 0) {
                    current += 1LL * k * (prefCost[n] - prefCost[j]);
                }

                dp[i] = min(dp[i], dp[j] + current);
            }
        }

        return dp[n];
    }
};
