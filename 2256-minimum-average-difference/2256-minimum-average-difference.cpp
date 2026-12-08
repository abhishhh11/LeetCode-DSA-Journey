class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> temp(n);
        
        if(n == 1) return 0;
        temp[0] = nums[0];
        long long aavg = 0;
        // temp[0] = nums[0];
        for(int i=1;i<temp.size();i++) {
            temp[i] = nums[i] + temp[i-1];
        }
        long long mn = LLONG_MAX;
        for(int i=0;i<n;i++) {
            if(i == n-1) aavg = temp[n-1]/n;
            else aavg = abs(temp[i]/(i+1) - ((temp[n-1] - temp[i])/(n-i-1)));
            mn = min(mn, aavg);
        }
        for(int i=0;i<n;i++) {
            if(i == n-1) aavg = temp[n-1]/n;
            else aavg = abs(temp[i]/(i+1) - ((temp[n-1] - temp[i])/(n-i-1)));
            if(aavg == mn) return i;
        }
        return -1;
    }
};