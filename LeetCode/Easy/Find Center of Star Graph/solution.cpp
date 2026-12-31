class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x = edges[0][0];
        int y = edges[0][1];
        int m=0;
        int n=0;
        for(int i=1;i<2;i++) {
            for(int j=0;j<2;j++) {
                if(x == edges[i][j]) return x;
                else if(y == edges[i][j]) return y;
            }
        }
        return -1;
    }
};