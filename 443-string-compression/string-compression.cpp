
class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();

        int i = 0;  // Reads the original array
        int write = 0;  // Writes compressed characters

        while (i < n) {
            char ch = chars[i];
            int count = 0;

            // Count consecutive occurrences of ch.
            while (i < n && chars[i] == ch) {
                count++;
                i++;
            }

            // Write the character.
            chars[write] = ch;
            write++;

            // Write the count only if it is greater than 1.
            if (count > 1) {
                string s = to_string(count);

                for (char digit : s) {
                    chars[write] = digit;
                    write++;
                }
            }
        }

        return write;
    }
};
