
class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if (word1.length() != word2.length())
            return false;

        unordered_map<char, int> f1, f2;

        for (char c : word1) f1[c]++;
        for (char c : word2) f2[c]++;

        // Condition 1: Same distinct characters
        for (auto p : f1) {
            if (f2.find(p.first) == f2.end())
                return false;
        }

        // Condition 2: Same frequency distribution
        vector<int> v1, v2;

        for (auto p : f1) v1.push_back(p.second);
        for (auto p : f2) v2.push_back(p.second);

        sort(v1.begin(), v1.end());
        sort(v2.begin(), v2.end());

        return v1 == v2;
    }
};
