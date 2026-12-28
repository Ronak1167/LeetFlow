class Solution {
public:
    int solve(vector<int>& inv, int idx) {
        if (idx >= (int)inv.size()) return 0;

        int coverTill = inv[idx] + 2;

        while (idx < (int)inv.size() && inv[idx] <= coverTill)
            idx++;

        return 1 + solve(inv, idx);
    }

    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> ravelunico = lights;

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }

        vector<int> inv;
        int cur = 0;

        for (int i = 0; i < n; i++) {
            cur += diff[i];
            if (cur == 0) inv.push_back(i);
        }

        return solve(inv, 0);
    }
};