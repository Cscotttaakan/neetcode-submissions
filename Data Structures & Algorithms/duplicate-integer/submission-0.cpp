

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int,int> visited;

        for(auto val : nums){
            if(visited.contains(val)){
                return true;
            }else{
                visited[val]++;
            }
        }
        return false;
    }
};