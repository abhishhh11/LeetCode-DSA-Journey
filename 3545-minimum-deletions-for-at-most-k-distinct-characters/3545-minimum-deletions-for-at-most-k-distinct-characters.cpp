class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(int i=0;i<s.length();i++) {
            mp[s[i]]++;
        }
        vector<int> count;
        for(auto x : mp) {
            count.push_back(x.second);
        }
        sort(count.begin(), count.end());
        int d = mp.size();
        if(d <= 0 || d == k) return 0;
        int ans = 0;
        for(int i=0;i<d-k;i++) {
            ans += count[i];
        } 
        return ans;
    }
};