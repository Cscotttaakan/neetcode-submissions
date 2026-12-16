/*

Product of array except self. 

Brute force
(n * n-1) operations

Double for loop, except you skip the current index

std::vector<int> results;

for(int i = 0; i < nums.size(); ++i){
    count = 1;
for(int j = 0; i < nums.size(); ++j){

    if(i == j)
        continue
    count *= nums[j];
}
results.push_back(count);

}

return results;

Ok can we cut down the iterations?

So we can use division

n multiplication

then divide out the indexed position.

O(n)
*/

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        std::vector<int> results;

        int total = 1;
        int zeros = 0;
        for(auto val : nums){
            if(val == 0){
                ++zeros;
            }else{
                total *= val;
            }
        }

        if(zeros > 1){
            results.resize(nums.size());
        }else if(zeros == 1){
            for(auto val : nums){
                if(val == 0){
                    results.push_back(total);
                }else{
                    results.push_back(0);
                }
            }
        }else{
            for(auto val : nums){
                results.push_back(total/val);
            }
        }

        return results;
    }
};
