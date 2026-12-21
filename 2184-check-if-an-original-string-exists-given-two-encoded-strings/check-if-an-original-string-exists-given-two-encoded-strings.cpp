class Solution {
public:
    unordered_map<string,bool>dp;
    string a;
    string b;
    int n,m;
    bool solve(int i,int j,int diff){
        string key=to_string(i)+","+to_string(j)+","+to_string(diff);
        if(i==n&&j==m)return dp[key]=(diff==0);
        if(dp.count(key))return dp[key];
        if(i<n&&isdigit(a[i])){
            int num=0;
            for(int p=i;p<n&&p<i+3;p++){
                if(!isdigit(a[p]))break;
                num=num*10+(a[p]-'0');
                if(solve(p+1,j,diff+num))return dp[key]=true;
            }
        }
        if(j<m&&isdigit(b[j])){
            int num=0;
            for(int p=j;p<m&&p<j+3;p++){
                if(!isdigit(b[p]))break;
                num=num*10+(b[p]-'0');
                if(solve(i,p+1,diff-num))return dp[key]=true;
            }
        }
        if(i<n && j<m && diff==0 &&isalpha(a[i]) && isalpha(b[j])) {
            if(a[i]==b[j]) {
                if(solve(i+1,j+1,0))
                    return dp[key]=true;
            }
        }

        // a has extra unmatched characters.
        // Consume a letter from a.
        if(diff<0 && i<n && isalpha(a[i])) {
            if(solve(i+1,j,diff+1))
                return dp[key]=true;
        }

        // b has extra unmatched characters.
        // Consume a letter from b.
        if(diff>0 && j<m && isalpha(b[j])) {
            if(solve(i,j+1,diff-1))
                return dp[key]=true;
        }
        return dp[key]=false;
    }
    bool possiblyEquals(string s1, string s2) {
        a=s1;
        b=s2;
        n=s1.length();
        m=s2.length();
        dp.clear();
        return solve(0,0,0);
    }
};