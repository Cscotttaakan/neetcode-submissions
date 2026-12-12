/*
Main issue with brute force approach is handling duplicates.

*/

class Solution {
public:

    void dfs(int i, vector<int>& nums, vector<int>& current,  vector<vector<int>>& sets) {
    // base case: what do you do when i == nums.size()?
        if(i == nums.size()){
            sets.push_back(current);
            return;
        }
        current.push_back(nums[i]);
        dfs(i + 1, nums, current,sets);
        current.pop_back();
        dfs(i + 1, nums, current,sets);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> sets;
        vector<int> current;
        dfs(0, nums, current, sets);

        return sets;
    }
};
