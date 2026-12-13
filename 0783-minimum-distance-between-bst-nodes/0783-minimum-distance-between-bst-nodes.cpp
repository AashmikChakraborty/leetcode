class Solution {
public:
    int minDiffInBST(TreeNode* root) {
        int ans = INT_MAX;
        int prev = -1;

        inorder(root, prev, ans);

        return ans;
    }

    void inorder(TreeNode* root, int &prev, int &ans) {
        if (root == NULL)
            return;

        inorder(root->left, prev, ans);

        if (prev != -1)
            ans = min(ans, root->val - prev);

        prev = root->val;

        inorder(root->right, prev, ans);
    }
};