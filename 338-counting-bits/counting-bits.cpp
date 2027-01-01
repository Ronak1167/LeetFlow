class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n+1);
        ans[0]=0;
        for(int i=1;i<=n;i++){
            int c=0;
            int x=i;
            for(int j=0;j<32;j++){
                c+=(x&1);
                x>>=1;
            }
            ans[i]=c;
        }
        return ans;
    }
};