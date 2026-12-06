class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length()<=1) return s.length();
        unordered_set<char> set;
        int l=0,maxi=0;
        for(int r=0;r<s.length();r++){
            while(set.count(s[r])){
                set.erase(s[l]);
                l++;
            }
            set.insert(s[r]);
            maxi=max(maxi,r-l+1);
        }
        return maxi;

    }
};