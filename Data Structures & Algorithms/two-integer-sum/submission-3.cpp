#include <unordered_map>
#include <iostream>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i;
        std::unordered_map<int,int> seen;
        for(i=0; i < nums.size(); ++i){
            int second = target - nums[i];
            
            if(auto it = seen.find(second); it != seen.end()) {         
                return {it->second,i};
            }
            seen[nums[i]] = i;
        }

        return {};
    }
};
