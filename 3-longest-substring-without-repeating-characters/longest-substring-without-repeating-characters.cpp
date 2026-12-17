class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();

        set<char> s1;
        int l = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {

            // If character already exists, remove characters
            // from the left until the duplicate is removed.
            while (s1.find(s[i]) != s1.end()) {
                s1.erase(s[l]);
                l++;
            }

            // Add current character to the set.
            s1.insert(s[i]);

            // Update maximum length.
            ans = max(ans, i - l + 1);
        }

        return ans;
    }
};