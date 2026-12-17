class Solution {
public:
    int solve(int val1, int val2, string sh) {
        if(sh == "+") return val2 + val1;
        else if(sh == "-") return val2 - val1;
        else if(sh == "*") return val2 * val1;
        else return val2 / val1;
    } 
    int evalRPN(vector<string>& s) {
        stack<int> val;
        int val1, val2, ans;
        for(int i=0;i<s.size();i++) {
            if(s[i] != "+" && s[i] != "-" && s[i] != "*" && s[i] != "/") {
                int x = stoi(s[i]);
                val.push(x);
            }
            else {
                val1 = val.top();
                val.pop();
                val2 = val.top();
                val.pop();
                ans = solve(val1, val2, s[i]);
                val.push(ans);
            }
        }
        return val.top();
    }
};