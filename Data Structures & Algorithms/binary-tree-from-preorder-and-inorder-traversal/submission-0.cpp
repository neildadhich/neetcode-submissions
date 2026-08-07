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
//Pre-order = Node → Left → Right.
//In-order = Left → Node → Right.
/*
                    1
                2       3
            4      5 6      7
    pre  = 1 2 4 5 3 6 7 
    in.  = 4 2 5 1 6 3 4 
    post = 1 2 3 4 5 6 4

*/
class Solution {

private: 
    std::unordered_map<int, int> in; //value, index
    int pre_pos; 
    vector<int> pre_copy;

    TreeNode* build (int lo, int hi) {
        if (lo > hi) {
            return nullptr;
        }
        auto mid = in[pre_copy[pre_pos]];
        auto node = new TreeNode(pre_copy[pre_pos]);
        pre_pos++;
        node->left = build(lo, mid - 1);
        node->right = build(mid + 1, hi);
        return node;

        
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < (int)inorder.size(); i++) {
            in[inorder[i]] = i;
        }
        pre_copy = preorder;
        pre_pos = 0;
        return build(0, pre_copy.size() - 1);
    }
};
