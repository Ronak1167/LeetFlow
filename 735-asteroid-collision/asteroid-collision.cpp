class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        vector<int> ans;

        for (int y : a) {
            bool alive = true;

            while (alive && !ans.empty() &&
                   ans.back() > 0 && y < 0) {

                int x = ans.back();

                if (abs(x) < abs(y)) {
                    ans.pop_back();
                }
                else if (abs(x) == abs(y)) {
                    ans.pop_back();
                    alive = false;
                }
                else {
                    alive = false;
                }
            }

            if (alive) {
                ans.push_back(y);
            }
        }

        return ans;
    }
};