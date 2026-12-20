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

For valid BST:

Case 1:
Empty, return true

Case 2:
Single node return true

Case 3:
Two children, check each individually if its lets than parent

isValidBST(node)

   if(!node)
       return true

   if(!node->left && !node->right)
       return true

   bool isValid = true;

   if(!node->left && node->left < node){
       isValid &= return isValidBST(node->left)
   }else{
       return false;
   }

   if(!node->right && node->right > node){
       isValid &= return isValidBST(node->right)
   }else{
       return false;
   }

   return isValid


   5
 3   7
    2  8

Fails because the nodes don't have context about ancestor
values as we can see here this fails at the 2 node. Locally
its fine but relative to its ancestor it doesn't work

So we need to pass some sort of bounds

isValidBST(node, min, max)
if(!node)
   return true;

//is the node within the min max?
if(node->val > min && node->val < max){
   return isValidBST(node->left, min, node->val) && isValidBST(node->right, node->val, max);
}else{
   return false;
}


*/

class Solution {
   public:
    bool isValidBST(TreeNode* node, int min, int max) {
        if (!node) return true;
        // is the node within the min max?
        if (node->val > min && node->val < max) {
            return isValidBST(node->left, min, node->val) &&
                   isValidBST(node->right, node->val, max);
        } else {
            return false;
        }
    }
    bool isValidBST(TreeNode* root) {

        return isValidBST(root, INT_MIN, INT_MAX);
    }
};
