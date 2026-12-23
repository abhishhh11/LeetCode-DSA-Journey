class Solution {
public:
    // void firstTree(TreeNode* root1, vector<int> &ans) {
    //     if(root1 == NULL) return;
    //     ans.push_back(root1->val);
    //     firstTree(root1->left, ans);
    //     firstTree(root1->right, ans);
    // }

    // void secTree(TreeNode* root2, vector<int> &ans) {
    //     if(root2 == NULL) return;
    //     ans.push_back(root2->val);
    //     secTree(root2->left, ans);
    //     secTree(root2->right, ans);
    // }
    // vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
    //     vector<int> ans;
    //     firstTree(root1, ans);
    //     secTree(root2, ans);
    //     sort(ans.begin(), ans.end());

// preOrder

    void preOrder(TreeNode* root, vector<int> &ans) {
        if(root == NULL) return;
        ans.push_back(root->val);
        preOrder(root->left, ans);
        preOrder(root->right, ans);
    }

// InOrder
    void InOrder(TreeNode* root, vector<int> &ans) {
        if(root == NULL) return;
        InOrder(root->left, ans);
        ans.push_back(root->val);
        InOrder(root->right, ans);
    }

    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans;
        // preOrder(root1, ans);
        // preOrder(root2, ans);
        InOrder(root1, ans);
        InOrder(root2, ans);
        sort(ans.begin(), ans.end());
        return ans;
    }
};