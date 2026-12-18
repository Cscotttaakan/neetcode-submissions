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

Do bfs, store pairs with depth attached.

Push into array containing same depth numbers.

 */

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        int curDepth = 0;
        std::queue<std::pair<TreeNode*,int>> toVisit;
        std::vector<std::vector<int>> results;
        if(!root)
            return results;
        std::vector<int> result;
        toVisit.push({root, 0});
        while(!toVisit.empty()){
            auto visit = toVisit.front();
            auto node = visit.first;
            auto depth = visit.second;
            toVisit.pop();
            if(depth != curDepth){ //When new level is reached, push
                ++curDepth;
                results.push_back(result);
                result.clear();
            }

            result.push_back(node->val);//Visit

            if(node->left){
                toVisit.push({node->left, depth+1});
            }

            if(node->right){
                toVisit.push({node->right, depth+1});
            }
        }

        if(!result.empty()){
            results.push_back(result);
            result.clear();
        }
        
        return results;
    }
};
