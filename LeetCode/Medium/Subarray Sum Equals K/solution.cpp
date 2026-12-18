class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int ans = 0;
        unordered_map<int, int> mp;
        for(int i=1;i<nums.size();i++) {
            nums[i] = nums[i] + nums[i-1];
        }
        for(int i=0;i<nums.size();i++) {
            if(nums[i] == k) ans++;
            int rem = nums[i] - k;
            if(mp.find(rem) != mp.end()) ans += mp[rem];
            mp[nums[i]]++;
        }
        return ans;
    }
};