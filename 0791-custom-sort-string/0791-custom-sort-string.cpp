class Solution {
public:
    string customSortString(string order, string s) {
        string ans = "";
        unordered_map<char, int> mp;
        for(int i=0;i<s.length();i++) {
            mp[s[i]]++;
        }
        for(int i=0;i<order.length();i++) {
            int a = mp[order[i]];
            if(mp.find(order[i]) != mp.end()) {
                while(a) {
                    ans += order[i];
                    a--;
                }
            }
            if(a == 0) mp.erase(order[i]);
        }
        for(auto x : mp) {
            int a = x.second;
            while(a) {
                ans += x.first;
                a--;
            }
        }
        // mp.clear();
        // for(int i=0;i<s.length();i++) {
        //     mp[order[i]]++;
        // }
        // for(int i=0;i<s.length();i++) {
        //     if(mp.find(s[i]) == mp.end()) ans += s[i];
        // }
        return ans;
    }
};