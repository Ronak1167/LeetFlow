class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int l=0;
        int r=nums.size()-1;
        int ans=0;
        while(l<r){
            int s=nums[l]+nums[r];
            if(s==k){
                ans++;
                l++;
                r--;
            }else if(s<k)l++;
            else r--;
        }
        return ans;
    }
};