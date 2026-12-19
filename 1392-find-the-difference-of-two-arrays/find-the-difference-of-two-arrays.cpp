class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        nums2.erase(unique(nums2.begin(),nums2.end()),nums2.end());
        nums1.erase(unique(nums1.begin(),nums1.end()),nums1.end());
        vector<int>ans1;
        vector<int>ans2;
        set_difference(nums1.begin(),nums1.end(),nums2.begin(),nums2.end(),back_inserter(ans1));
        set_difference(nums2.begin(),nums2.end(),nums1.begin(),nums1.end(),back_inserter(ans2));
        vector<vector<int>>ans;
        ans.push_back(ans1);
        ans.push_back(ans2);
        return ans;
    }
};