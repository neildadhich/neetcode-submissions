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
    int kthSmallest(TreeNode* root, int k) {
        int output = -1;
        helper(root, k, output);
        return output;
        
    }

    void helper(TreeNode* cur, int& k, int& output) {
        if (output >= 0) {
            return;
        }
        if (cur == nullptr) {
            return;
        }

        helper(cur->left, k, output);
        k--;
        if (k == 0) {
            output = cur->val;
            return;
        }
        helper(cur->right, k, output);
            
        
    }
};
