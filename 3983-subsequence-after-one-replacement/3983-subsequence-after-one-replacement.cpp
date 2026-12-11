
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        int without = 0;
        int with = 0;

        for(char c : t) {

            // Match using no replacement
            if(with < n && s[with] == c)
                with++;

            // Allow one replacement
            with = max(with, without + 1);

            // Update the normal matching pointer
            if(without < n && s[without] == c)
                without++;

            if(with >= n) return true;
        }

        return false;
    }
};
