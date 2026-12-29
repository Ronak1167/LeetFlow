class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for(auto &e : edges) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }
        int total = 1 << n;
        vector<long long> dp(total, -1);
        dp[0] = 0;
        for(int mask = 0; mask < total; mask++) {
            if(dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;
            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) continue;
                if((pre[i] & mask) != pre[i]) continue;
                int newMask = mask | (1 << i);
                dp[newMask] = max(dp[newMask],
                                  dp[mask] + 1LL * score[i] * pos);
            }
        }
        return dp[total - 1];
    }
};