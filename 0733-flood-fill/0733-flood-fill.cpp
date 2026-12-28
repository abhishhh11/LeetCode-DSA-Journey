class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(color == image[sr][sc]) return image;
        dfs(image, sr, sc, image[sr][sc], color);
        return image;
    }

    void dfs(vector<vector<int>> &image, int currR, int currC, int initialColor, int newColor) {
        int n = image.size();
        int m = image[0].size();
        if(currR < 0 || currC < 0 || currR >= n || currC >= m) return;

        if(image[currR][currC] != initialColor) return;

        image[currR][currC] = newColor;

        dfs(image, currR+1, currC, initialColor, newColor);
        dfs(image, currR-1, currC, initialColor, newColor);
        dfs(image, currR, currC-1, initialColor, newColor);
        dfs(image, currR, currC+1, initialColor, newColor);
    }
};