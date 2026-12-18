class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n=gain.size();
        int ans=INT_MIN;
        int pref=0;
        vector<int>h;
        h.push_back(0);
        for(int i=0;i<n;i++){
            h.push_back(gain[i]);
        }
        for(int i=0;i<=n;i++){
            pref+=h[i];
            ans=max(pref,ans);
        }
        return ans;
    }
};