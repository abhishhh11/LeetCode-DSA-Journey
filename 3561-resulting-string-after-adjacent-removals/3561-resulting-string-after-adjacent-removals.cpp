class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        int i=0;
        for(char c : s) {
            if(!ans.empty() && 
             ((c == ans.back() + 1 || c == ans.back() -1) || 
             (c == 'z' && ans.back() == 'a') ||
             (c == 'a' && ans.back() == 'z'))
            ) ans.pop_back();
            else ans.push_back(c);
        }
        return ans;
    }
};