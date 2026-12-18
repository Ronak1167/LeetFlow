class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        if(n==1||n==0) return {0};
        vector<int>l(n,1);
        vector<int>r(n,1);
        for(int i=0;i<n;i++){
            if(i==0){
                l[i]=l[i]*nums[i];
            }
            else{
                l[i]=l[i-1]*nums[i];
            }
        }
        for(int i=n-1;i>=0;i--){
            if(i==n-1){
                r[i]=r[i]*nums[i];
            }
            else{
                r[i]=r[i+1]*nums[i];
            }
        }
        vector<int>ans(n,1);
        for(int i=0;i<n;i++){
            if(i==0){
                ans[i]=r[i+1];
                continue;
            }
            else if(i==n-1){
                ans[i]=l[i-1];
                continue;
            }else ans[i]=l[i-1]*r[i+1];
        }
        return ans;
    }
};