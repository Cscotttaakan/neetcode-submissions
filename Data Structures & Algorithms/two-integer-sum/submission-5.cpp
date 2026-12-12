#include <unordered_map>
#include <iostream>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i;
        std::unordered_map<int,int> seen;
        int second;
        for(i=0; i < nums.size(); ++i){
            second = target - nums[i];
            
            if(seen.contains(second)) {         
                return {seen[second],i};
            }
            seen[nums[i]] = i;
        }

        return {};
    }
};
