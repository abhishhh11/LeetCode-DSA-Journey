class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        sort(bulbs.begin(), bulbs.end());
        int i=0, j=1;
        int cnt = 1;
        while(j < bulbs.size()) {
            if(bulbs[i] == bulbs[j]) {
                cnt++;
                j++;
            }
            else{
                if(cnt%2 != 0) ans.push_back(bulbs[i]);
                cnt = 1;
                i = j;
                j++;
            }
        }
        if(j == bulbs.size()) {
            if(cnt%2 != 0) ans.push_back(bulbs[i]);
        }
        return ans;
    }
};