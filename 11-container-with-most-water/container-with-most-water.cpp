class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0;
        int n=height.size();
        int r=n-1;
        if(n<=2){
            if(n==0) return 0;
            if(n==1) return 0;
            if(n==2){
                return min(height[0],height[1])*min(height[0],height[1]);
            }
        }
        int ans=0;
        int volmx=0;
        while(l<r){
            int len=r-l;
            int neth=min(height[l],height[r]);
            int area=neth*len;
            if(area>ans){
                ans=area;
            }
            if(height[l]<height[r])l++;
            else if(height[r]<height[l])r--;
            else if(height[l]==height[r]){
                l++;
                r--;
            }
        }
        return ans;
    }
};