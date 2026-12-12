class Solution {
public:
    int singleNumber(vector<int>& nums) {
        auto val = nums[0];
        for(int i = 1; i < nums.size(); ++i){
            val ^= nums[i];
        }
        return val;
    }
};
