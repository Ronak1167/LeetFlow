class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=t.length();
        int m=s.length();
        int i=0;
        int j=0;
        while(i<n){
            if(t[i]==s[j]){
                j++;
                i++;
            }else{
                i++;
            }
        }
        if(j==m)return true;
        return false;
    }
};