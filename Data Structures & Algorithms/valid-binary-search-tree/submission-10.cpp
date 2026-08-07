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
    bool isValidBST(TreeNode* root) {
        bool ret = true;
        TreeNode* prev = nullptr;

        helper(root, prev, ret);
        return ret;
    }

    void helper(TreeNode* root, TreeNode*& prev, bool& ret) {

        
        if (root->left != nullptr) {
            helper(root->left, prev, ret);            
        }
        if (prev != nullptr && prev->val >= root->val) {
            ret = false;
        }
        prev = root;

        if (root->right != nullptr) {
            helper(root->right, prev, ret);
        }
    

        return;
    
    }
}; 

/* 

                  32
            26.          47
        19     n      n.    56 
      n.   27

*/    
