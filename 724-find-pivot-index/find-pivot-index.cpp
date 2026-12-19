
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n+1, 0);
        vector<int> r(n+1, 0);

        for(int i = 1; i <= n; i++) {
            l[i] = l[i-1] + nums[i-1];
        }

        for(int i = n-1; i >= 0; i--) {
            r[i] = r[i+1] + nums[i];
        }

        for(int i = 0; i < n; i++) {
            if(l[i] == r[i+1]) {
                return i;
            }
        }

        return -1;
    }
};
