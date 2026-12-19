class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        vector<string>pref(n,"");
        pref[0]=words[0];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+words[i];
        }
        for(auto p:pref){
            if(p==s){
                return true;
            }
        }
        return false;
    }
};