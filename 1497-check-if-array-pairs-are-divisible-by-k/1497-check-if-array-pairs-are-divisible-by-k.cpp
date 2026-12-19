class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        unordered_map<int, int> mp;
        for(int i=0;i<arr.size();i++) {
            int a = ((arr[i]%k)+k)%k;
            mp[a]++;
        }
        if(mp.find(0) != mp.end() && mp[0]%2 != 0) return false;
        else mp.erase(0);
        for(auto x : mp) {
            int ele = x.first;
            int rem = k - ele;
            if(mp.find(rem) == mp.end()) return false;
            if(mp[ele] != mp[rem]) return false;
        }
        return true;
    }
};