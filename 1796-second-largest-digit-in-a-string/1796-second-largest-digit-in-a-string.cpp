class Solution {
public:
    int secondHighest(string s) {
        int l = -1;
        int sl = -1;
        for(int i=0;i<s.length();i++) {
            if(s[i] >= 48 && s[i] <= 57) {
                int d = s[i] - '0';
                if(d > l) {
                    sl = l;
                    l = d;
                }
               else if(d > sl && d < l) {
                    sl = d;
                }
            }
        }
        return sl;
        
    }
};