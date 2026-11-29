class Solution {
public:
    int countBeautifulPairs(vector<int>& nums) {
        int ans = 0;
        for(int i=0;i<nums.size();i++) {
            for(int j = i+1;j<nums.size();j++) {
                string x = to_string(nums[i]);
                string y = to_string(nums[j]);
                int a = x[0] - '0';
                int b = y[y.length()-1] - '0';
                if(gcd(a, b) == 1) ans++;
            }
        }
        return ans;
    }
};