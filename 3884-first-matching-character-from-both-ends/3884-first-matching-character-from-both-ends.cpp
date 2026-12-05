class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int t=n/2;
        if(n%2) t++;
        for(int i=0;i<t;i++){
            if(s[i]==s[n-i-1]) return i;
        }
        return -1;
    }
};