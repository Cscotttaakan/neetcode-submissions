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

/*
Iterate through the binary tree, just swap left and right

*/

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(!root)
            return root;
        std::stack<TreeNode*> traversal;
        traversal.push(root);

        while(!traversal.empty()){
            auto node = traversal.top();
            traversal.pop();

            auto left = node->left;
            auto right = node->right;
            if(left)
                traversal.push(left);

            if(right)
                traversal.push(right);

            node->left = right;
            node->right = left;
        }

        return root;
    }
};
