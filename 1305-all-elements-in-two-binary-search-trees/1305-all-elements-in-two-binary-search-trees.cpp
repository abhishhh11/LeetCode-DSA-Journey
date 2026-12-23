class Solution {
public:
    void firstTree(TreeNode* root1, vector<int> &ans) {
        if(root1 == NULL) return;
        ans.push_back(root1->val);
        firstTree(root1->left, ans);
        firstTree(root1->right, ans);
    }

    void secTree(TreeNode* root2, vector<int> &ans) {
        if(root2 == NULL) return;
        ans.push_back(root2->val);
        secTree(root2->left, ans);
        secTree(root2->right, ans);
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans;
        firstTree(root1, ans);
        secTree(root2, ans);
        sort(ans.begin(), ans.end());
        return ans;
    }
};