class Solution {
public:
    long long countSubstrings(string s, char c) {
        int nc = 0;
        for(int i=0;i<s.length();i++) {
            if(s[i] == c) nc++;
        }
        return 1LL*nc*(nc+1)/2;
    }
};