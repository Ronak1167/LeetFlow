class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>count;
        unordered_map<char,int>f;
        for(auto p:s)f[p]++;
        for(auto p:f)count.push_back(p.second);
        set<char>s1;
        for(auto p:s)s1.insert(p);
        int d=s1.size()-k;
        if(d<=0)return 0;
        sort(count.begin(),count.end());
        int sum=0;
        for(int i=0;i<d;i++){
            sum+=count[i];
        }
        return sum;
    }
};