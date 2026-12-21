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
    bool isSameTree(TreeNode* p, TreeNode* q) {

        std::vector<TreeNode*> stackA;

        stackA.push_back(p);
        stackA.push_back(q);

        while(!stackA.empty()){

            auto nodeA = stackA.back();
            stackA.pop_back();

            if(stackA.empty())
                return false;

            auto nodeB = stackA.back();
            stackA.pop_back();

            if(!nodeA && !nodeB){
                continue;
            }

            if((!nodeA && nodeB) || (nodeA && !nodeB)){
                return false;
            }

            if(nodeA->val != nodeB->val)
                return false;

            stackA.push_back(nodeA->left);
            stackA.push_back(nodeB->left);

            stackA.push_back(nodeA->right);
            stackA.push_back(nodeB->right);

        }

        return true;
        
    }
};
