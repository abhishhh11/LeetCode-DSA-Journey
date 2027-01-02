class Solution {
public:
    int secondHighest(string s) {
        // int l = -1;
        // int sl = -1;
        // for(int i=0;i<s.length();i++) {
        //     if(s[i] >= 48 && s[i] <= 57) {
        //         int d = s[i] - '0'
        //         if(d > l) {
        //             sl = l;
        //             l = d;
        //         }
        //         if(d > sl && l < d) {
        //             sl = d;
        //         }
        //     }
        // }
        // return sl;


        priority_queue<int> q;
       for(int i=0;i<s.length();i++) {
            if(s[i] >= 48 && s[i] <= 57) {
                q.push(s[i]-'0');
            }
        }
        if(q.empty()) return -1;
        int x = q.size();
        for(int i=0;i<x;i++) {
            int a = q.top();
            q.pop();
            int b = q.top();
            if(a != b) return b;
            else continue;
        }
        return -1;
    }
};