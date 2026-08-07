/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isBalanced(TreeNode* root) {
        auto expected = true;
        isBalanced_helper(root, &expected);
        return expected;
    }

    int isBalanced_helper(TreeNode* root, bool* expected ) {
        if (root == nullptr) {
            return 0;
        }
        auto left = isBalanced_helper(root->left, expected);
        auto right = isBalanced_helper(root->right, expected);

        if (!(left - right <= 1) || !(left - right >= -1)) {
            *expected = false;
        }
        return std::max(left, right) + 1;
    }
};
