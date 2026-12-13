class Solution {
public:
    TreeNode* current = NULL;

    void inorder(TreeNode* root, TreeNode*& head) {
        if (root == NULL)
            return;

        inorder(root->left, head);

        if (head == NULL)
            head = root;
        else
            current->right = root;

        root->left = NULL;
        current = root;

        inorder(root->right, head);
    }

    TreeNode* increasingBST(TreeNode* root) {
        TreeNode* head = NULL;
        current = NULL;

        inorder(root, head);

        return head;
    }
};