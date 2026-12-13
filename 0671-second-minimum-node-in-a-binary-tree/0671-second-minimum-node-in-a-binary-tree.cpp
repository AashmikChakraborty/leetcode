class Solution {
public:
    int findSecondMinimumValue(TreeNode* root) {
        if (root == NULL)
            return -1;

        long long ans = LLONG_MAX;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (node->val > root->val)
                ans = min(ans, (long long)node->val);

            if (node->left)
                q.push(node->left);

            if (node->right)
                q.push(node->right);
        }

        return ans == LLONG_MAX ? -1 : (int)ans;
    }
};