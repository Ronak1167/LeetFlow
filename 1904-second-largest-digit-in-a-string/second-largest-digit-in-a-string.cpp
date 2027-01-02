class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        vector<int>digits;
        for(auto x:s){
            if(isdigit(x)){
                digits.push_back(x-'0');
            }
        }
        sort(digits.begin(),digits.end());
        digits.erase(unique(digits.begin(),digits.end()),digits.end());
        int n=digits.size();
        if(n<2)return ans;
        return digits[n-2];
    }
};