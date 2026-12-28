
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        // Step 1: Difference array
        vector<int> diff(n + 1, 0);

        // Step 2: Mark the coverage of existing bulbs
        for(int i = 0; i < n; i++) {

            if(lights[i] > 0) {

                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 3: Find dark segments using prefix sum
        int coverage = 0;
        int len = 0;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            coverage += diff[i];

            // Position is not illuminated
            if(coverage == 0) {
                len++;
            }

            // Position is already illuminated
            else {

                // Handle the previous dark segment
                ans += (len + 2) / 3;

                len = 0;
            }
        }

        // Handle a dark segment at the end
        ans += (len + 2) / 3;

        return ans;
    }
};
