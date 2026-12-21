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
        std::vector<TreeNode*> stackB;

        stackA.push_back(p);
        stackB.push_back(q);

        while(!stackA.empty() && !stackB.empty()){

            auto nodeA = stackA.back();
            auto nodeB = stackB.back();
            stackA.pop_back();
            stackB.pop_back();

            if(!nodeA && !nodeB){
                continue;
            }

            if((!nodeA && nodeB) || (nodeA && !nodeB)){
                return false;
            }

            if(nodeA->val != nodeB->val)
                return false;

            stackA.push_back(nodeA->left);
            stackB.push_back(nodeB->left);

            stackA.push_back(nodeA->right);
            stackB.push_back(nodeB->right);

        }

        if(stackA.size() != stackB.size())
            return false;

        return true;
        
    }
};
