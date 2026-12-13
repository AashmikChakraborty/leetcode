class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> s;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (s.count(k - node->val))
                return true;

            s.insert(node->val);

            if (node->left)
                q.push(node->left);

            if (node->right)
                q.push(node->right);
        }

        return false;
    }
};