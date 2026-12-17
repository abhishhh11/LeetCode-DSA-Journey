class Solution {
public:
    int prio(char ch) {
        if(ch == '+' || ch == '-') return 1;
        else return 2;
    }

    int solve(int val1, int val2, char ch) {
        if(ch == '+') return val2 + val1;
        else if(ch == '-') return val2 - val1;
        else if(ch == '*') return val2 * val1;
        else return val2/val1;
    }

    int calculate(string s) {
        stack<int> val;
        stack<char> op;
        int val1, val2, ans;
        char ch;
        for(int i=0;i<s.length();i++) {
            int num = 0;
            if(s[i] == ' ') continue;
            if (s[i] >= '0' && s[i] <= '9') {
                int j = i;
                while (j < s.length() && s[j] >= '0' && s[j] <= '9') {
                    num = num * 10 + (s[j] - '0');
                    j++;
                }
                val.push(num);
                i = j - 1;
            }
            else {
                if(op.size() == 0 || prio(s[i]) > prio(op.top())) op.push(s[i]);
                else {
                    while(op.size() > 0 && prio(s[i]) <= prio(op.top())) {
                        ch = op.top();
                        op.pop();
                        val1 = val.top();
                        val.pop();
                        val2 = val.top();
                        val.pop();
                        ans = solve(val1, val2, ch);
                        val.push(ans);
                    }
                    op.push(s[i]); 
                }
            }
        }
        while(op.size() > 0) {
            ch = op.top();
            op.pop();
            val1 = val.top();
            val.pop();
            val2 = val.top();
            val.pop();
            ans = solve(val1, val2, ch);
            val.push(ans);
        }
        return val.top();
    }
};