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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //the commonancestor is a node where one node is lower and the other is higher
        //else you go down the path where both nodes are the same. 
        // you also wanna first check if the cur node is equal to one of them because in that case
        //that is the lowest common ancestor

        auto  higher = p->val > q->val ? p : q;
        auto lower = p->val < q->val ? p : q;

        return lowestCommonAncestorHelper(root, higher, lower);
        
    }

    TreeNode *lowestCommonAncestorHelper(TreeNode *root, TreeNode* higher, TreeNode* lower) {
        if (root->val == higher->val || root->val == lower->val || (root->val < higher->val && root->val > lower->val)){
            return root;
        } else if (root->val > higher->val){
            return lowestCommonAncestorHelper(root->left, higher, lower);
        } else {
            return lowestCommonAncestorHelper(root->right, higher, lower);
        }
    }
};
