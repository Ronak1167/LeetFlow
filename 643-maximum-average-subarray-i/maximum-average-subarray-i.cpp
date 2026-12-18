class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>pref(n,0);
        pref[0]=nums[0];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+nums[i];
        }
        vector<double>ans;
        for(int i=k-1;i<n;i++){
            if(i==k-1){
                ans.push_back(pref[i]);
            }else{
                ans.push_back(pref[i]-pref[i-k]);
            }
        }
        return *max_element(ans.begin(),ans.end())/k;
    }
};