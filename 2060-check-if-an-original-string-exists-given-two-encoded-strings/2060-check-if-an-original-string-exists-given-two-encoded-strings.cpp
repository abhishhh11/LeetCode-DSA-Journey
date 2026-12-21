
class Solution {
public:
    int memo[41][41][2001];

    bool solve(string &s1, string &s2,
               int i, int j, int diff) {

        // Both strings are completely processed
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        // Offset diff because it can be negative
        int d = diff + 1000;

        // Already calculated this state
        if (memo[i][j][d] != -1) {
            return memo[i][j][d];
        }

        bool ans = false;

        // CASE 1: Both current characters are letters
        if (diff == 0 &&
            i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            ans |= solve(s1, s2, i + 1, j + 1, 0);
        }

        // CASE 2: Process digits or consume a letter from s1
        if (diff <= 0 && i < s1.size()) {

            if (isdigit(s1[i])) {

                int num = 0;

                // Try all possible digit group lengths
                for (int p = i;
                     p < s1.size() && p < i + 3 &&
                     isdigit(s1[p]); p++) {

                    num = num * 10 + (s1[p] - '0');

                    ans |= solve(s1, s2, p + 1,
                                 j, diff + num);
                }

            }
            else if (diff < 0) {

                // Consume one unmatched character from s1
                ans |= solve(s1, s2, i + 1,
                             j, diff + 1);
            }
        }

        // CASE 3: Process digits or consume a letter from s2
        if (diff >= 0 && j < s2.size()) {

            if (isdigit(s2[j])) {

                int num = 0;

                // Try all possible digit group lengths
                for (int p = j;
                     p < s2.size() && p < j + 3 &&
                     isdigit(s2[p]); p++) {

                    num = num * 10 + (s2[p] - '0');

                    ans |= solve(s1, s2, i,
                                 p + 1, diff - num);
                }

            }
            else if (diff > 0) {

                // Consume one unmatched character from s2
                ans |= solve(s1, s2, i,
                             j + 1, diff - 1);
            }
        }

        // Store the answer for this state
        return memo[i][j][d] = ans;
    }

    bool possiblyEquals(string s1, string s2) {

        memset(memo, -1, sizeof(memo));

        return solve(s1, s2, 0, 0, 0);
    }
};
