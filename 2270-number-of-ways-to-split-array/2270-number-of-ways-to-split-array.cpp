class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int ans = 0;
        long long ts = 0;
        long long ls = 0;
        long long rs = 0;
        for(int i=0;i<nums.size();i++) {
            ts += nums[i]; 
        }
        for(int i=0;i<nums.size()-1;i++) {
            ls += nums[i];
            rs = ts - ls;
            if(ls >= rs) ans++;
        }
        return ans;
    }
};