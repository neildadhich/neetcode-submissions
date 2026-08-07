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
    int diameterOfBinaryTree(TreeNode* root) {
        int cur_max = 0;
        diameterOfBinaryTree(root, cur_max);
        return cur_max;



    }

    int diameterOfBinaryTree(TreeNode* root, int& cur_max){
        if (root == nullptr) {
            cur_max = std::max(0, cur_max);
            return 0;
        }

        auto left = diameterOfBinaryTree(root->left, cur_max);
        auto right = diameterOfBinaryTree(root->right, cur_max);
        auto node_max = left + right;
        cur_max = std::max(node_max, cur_max);
        return std::max(left, right) + 1;
    }
};
