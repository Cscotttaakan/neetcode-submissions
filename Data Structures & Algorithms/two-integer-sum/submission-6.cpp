#include <unordered_map>
#include <iostream>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        std::unordered_map<int,int> targetMap;

        for(int i = 0; i < nums.size(); ++i){
            auto num = nums[i];
            if(auto it = targetMap.find(num); it != targetMap.end()){
                return {it->second, i};
            }else{
                targetMap[target-num] = i;
            }
        }

        return {};
    }
};
