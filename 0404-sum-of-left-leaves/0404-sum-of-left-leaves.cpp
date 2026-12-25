class Solution {
public:
    int preOrder(TreeNode* root, bool isLeft) {
        int sum = 0;
        if(root == NULL) return 0;
        if(isLeft && root->left == NULL && root->right == NULL) sum += root->val;
        sum += preOrder(root->left, true);
        sum += preOrder(root->right, false);
        return sum;
    }
    int sumOfLeftLeaves(TreeNode* root) {
        return preOrder(root, false);
    }
};