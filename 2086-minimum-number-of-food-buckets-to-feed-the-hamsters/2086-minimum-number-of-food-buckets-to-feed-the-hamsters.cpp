
class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.length();
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(s[i] != 'H') continue;

            // Already covered by a bucket on left
            if(i > 0 && s[i-1] == 'B') continue;

            // Prefer placing bucket on right
            if(i+1 < n && s[i+1] == '.') {
                s[i+1] = 'B';
                ans++;
            }
            // Otherwise place on left
            else if(i > 0 && s[i-1] == '.') {
                s[i-1] = 'B';
                ans++;
            }
            else {
                return -1;
            }
        }

        return ans;
    }
};
