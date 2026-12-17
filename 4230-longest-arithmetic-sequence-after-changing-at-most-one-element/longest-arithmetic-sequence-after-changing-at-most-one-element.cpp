class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n = a.size(), i, k = 2;
        vector<int> l(n, 1), r(n, 1);
        l[1] = 2;
        for (i = 2; i < n; i++) l[i] = (a[i] - a[i - 1] == a[i - 1] - a[i - 2]) ? l[i - 1] + 1 : 2;
        r[n - 2] = 2;
        for (i = n - 3; i >= 0; i--) r[i] = (a[i + 1] - a[i] == a[i + 2] - a[i + 1]) ? r[i + 1] + 1 : 2;
        for (i = 0; i < n; i++) {
            if (i > 0) k = max(k, l[i - 1] + 1);
            if (i + 1 < n) k = max(k, r[i + 1] + 1);
            if (i > 0 && i + 1 < n && (a[i + 1] - a[i - 1]) % 2 == 0) {
                int d = (a[i + 1] - a[i - 1]) / 2;
                int x = (i >= 2 && a[i - 1] - a[i - 2] == d) ? l[i - 1] : 1;
                int y = (i + 2 < n && a[i + 2] - a[i + 1] == d) ? r[i + 1] : 1;
                k = max(k, x + y + 1);
            }
        }
        return k;
    }
};