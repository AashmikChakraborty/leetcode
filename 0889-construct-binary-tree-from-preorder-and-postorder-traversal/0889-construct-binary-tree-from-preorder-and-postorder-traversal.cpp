class Solution {
public:
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        unordered_map<int, int> mp;

        for (int i = 0; i < postorder.size(); i++)
            mp[postorder[i]] = i;

        function<TreeNode*(int, int, int, int)> build =
        [&](int preStart, int preEnd, int postStart, int postEnd) -> TreeNode* {

            if (preStart > preEnd)
                return NULL;

            TreeNode* root = new TreeNode(preorder[preStart]);

            if (preStart == preEnd)
                return root;

            int leftRoot = preorder[preStart + 1];
            int index = mp[leftRoot];
            int leftSize = index - postStart + 1;

            root->left = build(preStart + 1, preStart + leftSize,
                               postStart, index);

            root->right = build(preStart + leftSize + 1, preEnd,
                                index + 1, postEnd - 1);

            return root;
        };

        return build(0, preorder.size() - 1, 0, postorder.size() - 1);
    }
};