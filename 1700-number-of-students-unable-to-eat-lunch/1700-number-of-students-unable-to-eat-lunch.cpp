class Solution {
public:
    int countStudents(vector<int>& st, vector<int>& snd) {
        queue<int> q;
        int n = st.size();
        for(int i=0;i<st.size();i++) {
            q.push(st[i]);
        }
        int i = 0;
        int count = 0;
        while(q.size() > 0 && count != q.size()) {
            if(snd[i] == q.front()) {
                i++;
                q.pop();
                count = 0;
            }
            else {
                int x = q.front();
                q.pop();
                q.push(x);
                count++;
            }
        }
        return q.size();
    }
};