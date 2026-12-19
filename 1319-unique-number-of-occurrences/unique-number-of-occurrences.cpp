class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>f;
        for(auto x:arr){
            f[x]++;
        }
        unordered_set<int>s;
        for(auto p:f){
            if(s.find(p.second)!=s.end()){
                return false;
            }
            s.insert(p.second);
        }
        return true;
    }
};