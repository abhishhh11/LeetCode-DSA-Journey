class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        long long ts = 0;
        long long ls = 0;
        long long rs = 0;
        for(int i=0;i<n;i++) {
            ts += nums[i]; 
        }
        for(int i=0;i<n-1;i++) {
            ls += nums[i];
            rs = ts - ls;
            if(ls >= rs) ans++;
        }
        return ans;
    }
};