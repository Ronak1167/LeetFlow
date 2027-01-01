class Solution {
public:
    int rob(vector<int>& nums) {
        int previousrob=0,maxrob=0;
        for(auto a:nums){
            int temp=max(maxrob,previousrob+a);
            previousrob=maxrob;
            maxrob=temp;
        }
        return maxrob;
    }
};