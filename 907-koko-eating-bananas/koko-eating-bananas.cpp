#define ll long long
class Solution {
public:
    bool ispossible(vector<int>& piles, int h,ll mid){
        ll hr=0;
        for(auto pile:piles){
            hr+=(pile+mid-1)/mid;
        }
        if(hr<=h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        ll sum=0;
        for(auto f:piles) sum+=f;
        ll s=1,e=sum,ans;
        while(s<=e){
            ll mid=(s+e)/2;
            if(ispossible(piles,h,mid)==true){
                ans=mid;
                e=mid-1;
            }else s=mid+1;
        }
        return ans;
    }
};