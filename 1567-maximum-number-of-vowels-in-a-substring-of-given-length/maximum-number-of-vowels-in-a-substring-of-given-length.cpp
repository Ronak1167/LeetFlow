
class Solution {
public:
    int maxVowels(string s, int k) {
        int l = 0;
        int r = 0;
        int count = 0;
        int ans = 0;

        while (r < s.size()) {

            // Add the new character
            if (s[r]=='a' || s[r]=='e' || s[r]=='i' ||
                s[r]=='o' || s[r]=='u') {
                count++;
            }

            // Once window size becomes k
            if (r-l+1 == k) {
                ans = max(ans, count);

                // Remove the character leaving the window
                if (s[l]=='a' || s[l]=='e' || s[l]=='i' ||
                    s[l]=='o' || s[l]=='u') {
                    count--;
                }

                l++;
            }

            r++;
        }

        return ans;
    }
};
