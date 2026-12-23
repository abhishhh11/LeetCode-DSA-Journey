
class Solution {
public:
    long long appealSum(string s) {

        int n = s.size();

        // Stores the last occurrence of every character
        vector<int> last(26, -1);

        long long ans = 0;

        // Traverse every character
        for(int i = 0; i < n; i++) {

            // Convert character into an index from 0 to 25
            int c = s[i] - 'a';

            // Calculate contribution of current character
            long long contribution =
                1LL * (i - last[c]) * (n - i);

            // Add contribution to the answer
            ans += contribution;

            // Update last occurrence of this character
            last[c] = i;
        }

        return ans;
    }
};
