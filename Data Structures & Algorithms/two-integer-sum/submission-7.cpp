#include <unordered_map>
#include <iostream>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        std::unordered_map<int,int> targetMap;
        targetMap.reserve(nums.size());
        int num = 0;
        for(int i = 0; i < nums.size(); ++i){
            if(auto it = targetMap.find(nums[i]); it != targetMap.end()){
                return {it->second, i};
            }else{
                targetMap[target-nums[i]] = i;
            }
        }

        return {};
    }
};
