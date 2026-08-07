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
    int goodNodes(TreeNode* root) {
        //we track a max while going down a path
        //if cur->val > max then add one 
        // update and then keep going 
        //we can use dfs
        return gNhelp(root, -101);
    }

    int gNhelp(TreeNode* cur, int max) {
        if (cur == nullptr){
            return 0;
        }
        if (cur->val >= max) {
            auto left = gNhelp(cur->left, cur->val);
            auto right = gNhelp(cur->right, cur->val);
            return left + right + 1;
        } else {
            auto left = gNhelp(cur->left, max);
            auto right = gNhelp(cur->right, max);
            return left + right;
        }
    }
};
