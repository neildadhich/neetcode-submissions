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
        auto vec = std::vector<int>{};
        helper(root, vec);
        if (vec.size() < 2) return true;
        auto i = 1;
        while (i < vec.size()) {
            if (vec[i] <= vec[i - 1]) {
                return false;
            }
            i++;
        }
        return true;
    }

    void helper(TreeNode* root, std::vector<int> &output) {
        if (root == nullptr) {
            return;
        }
        
        helper(root->left, output);
        output.push_back(root->val);
        helper(root->right, output);
    
    }
}; 

/* 

                  32
            26.          47
        19     n      n.    56 
      n.   27

*/    
