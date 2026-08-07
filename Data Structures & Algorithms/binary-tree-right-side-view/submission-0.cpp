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
    vector<int> rightSideView(TreeNode* root) {
        auto output = std::vector<int>{};
        auto q = std::queue<TreeNode*>{};
        if (root != nullptr){
            q.push(root);
        }
        while (!q.empty()){
            auto size = q.size();
            for (size_t i = 0; i < size; i++){
                auto cur = q.front();
                if (cur->left != nullptr) q.push(cur->left);
                if (cur->right != nullptr) q.push(cur->right);
                if (i == size - 1) output.push_back(cur->val);
                q.pop();
            }
        }

        return output;
    }
};
