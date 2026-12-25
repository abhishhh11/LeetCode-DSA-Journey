
class Solution {
public:
    int flipLights(int n, int presses) {

        set<int> st;

        // Only first 6 bulbs are sufficient
        n = min(n, 6);

        // Try all 16 combinations of switches
        for (int mask = 0; mask < 16; mask++) {

            // Count how many switches are pressed
            int cnt = __builtin_popcount(mask);

            // Number of presses must be <= presses
            // and have the same parity
            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            // Generate the bulb configuration
            for (int i = 0; i < n; i++) {

                int bulb = 1;

                // Switch 1: Flip all bulbs
                if (mask & 1)
                    bulb ^= 1;

                // Switch 2: Flip even positions
                if ((mask & 2) && (i + 1) % 2 == 0)
                    bulb ^= 1;

                // Switch 3: Flip odd positions
                if ((mask & 4) && (i + 1) % 2 == 1)
                    bulb ^= 1;

                // Switch 4: Flip positions 1, 4, 7...
                if ((mask & 8) && (i + 1) % 3 == 1)
                    bulb ^= 1;

                // Store bulb state in a bitmask
                if (bulb)
                    state |= (1 << i);
            }

            st.insert(state);
        }

        return st.size();
    }
};
