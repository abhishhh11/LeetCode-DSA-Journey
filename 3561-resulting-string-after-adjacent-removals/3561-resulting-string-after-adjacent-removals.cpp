class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int i=0;
        while(i < s.length()) {
            if(st.size() == 0) st.push(s[i]);
            else if(s[i] == st.top()+1 || s[i] == st.top() - 1) st.pop();
            else if((s[i] == 'a' && st.top() == 'z') || (s[i] == 'z' && st.top() == 'a')) st.pop();
            else st.push(s[i]);
            i++;
        }
        string ans = "";
        int x = st.size();
        for(int i=0;i<x;i++) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};