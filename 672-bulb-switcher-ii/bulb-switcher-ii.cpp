class Solution {
public:
    int flipLights(int n, int presses) {

        set<int> st;

        // Only the first 6 bulbs are needed.
        n = min(n, 6);

        // Initially all bulbs are ON.
        int initial = (1 << n) - 1;

        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if (cnt > presses) continue;

            if ((presses - cnt) % 2 != 0) continue;

            int curr = initial;

            // Button 1: flip all bulbs.
            if (mask & 1)
                curr ^= (1 << n) - 1;

            // Button 2: flip even positions (2, 4, 6...).
            if (mask & 2) {
                for (int i = 1; i < n; i += 2)
                    curr ^= (1 << i);
            }

            // Button 3: flip odd positions (1, 3, 5...).
            if (mask & 4) {
                for (int i = 0; i < n; i += 2)
                    curr ^= (1 << i);
            }

            // Button 4: positions 1, 4, 7, 10...
            if (mask & 8) {
                for (int i = 0; i < n; i += 3)
                    curr ^= (1 << i);
            }

            st.insert(curr);
        }

        return st.size();
    }
};