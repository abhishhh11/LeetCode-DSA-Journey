
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        // Process operations in reverse
        for(int i = operations.size()-1; i >= 0; i--) {
            int from = operations[i][0];
            int to = operations[i][1];

            if(mp.count(to)) {
                mp[from] = mp[to];
            }
            else {
                mp[from] = to;
            }
        }

        // Update original array
        for(int i = 0; i < nums.size(); i++) {
            if(mp.count(nums[i])) {
                nums[i] = mp[nums[i]];
            }
        }

        return nums;
    }
};
