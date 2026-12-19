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

We'll start with the simplest case

Empty node, null false

1 node, true;

node with 2 children:

if left < root && right < root

 */

class Solution {
public:

    bool isValidBST(TreeNode* node, int low, int high){
    if (!node) return true;
    if (node->val <= low || node->val >= high) return false;   // check this node only
    return isValidBST(node->left,  low, node->val)                // left: upper bound = my value
        && isValidBST(node->right, node->val, high);    
    }

    bool isValidBST(TreeNode* root) {
        if(!root){
            return true;
        }
        return isValidBST(root, std::numeric_limits<int>::min(), std::numeric_limits<int>::max());
    }
};
