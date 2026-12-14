class Solution {
public:
    int n,m;
    vector<vector<int>>dp;
    int solve(int i,int j,vector<vector<int>>&g){
        if(i<0||j<0||i>=m||j>=n||g[i][j]==0)return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        return dp[i][j]=1+min({solve(i+1,j-1,g),solve(i+1,j,g),solve(i+1,j+1,g)});
    }
    int inv(int i,int j,vector<vector<int>>&g){
        if(i<0||j<0||i>=m||j>=n||g[i][j]==0)return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        return dp[i][j]=1+min({solve(i-1,j-1,g),solve(i-1,j,g),solve(i-1,j+1,g)});
    }
    int countPyramids(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        int ans=0;
        dp.assign(m,vector<int>(n,-1));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans+=max(0,solve(i,j,grid)-1);
            }
        }
        dp.assign(m,vector<int>(n,-1));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans+=max(0,inv(i,j,grid)-1);
            }
        }
        return ans;
    }
};