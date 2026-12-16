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

Another version. Store two vectors that contain the products of the right and left. So iterate twice.
*/
static const int fastIO = [] {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        std::vector<int> right;
        std::vector<int> left;
        right.resize(nums.size());
        left.resize(nums.size());
        int result = 1;
        for(int i = 0; i < nums.size(); ++i){
            result *= nums[i];
            left[i] = result;
        }

        result = 1;

        for(int i = nums.size() - 1; i >= 0; --i){
            result *= nums[i];
            right[i] = result;
        }

        for(int i = 0; i < nums.size(); ++i){
            result = 1;
            if(i - 1 >= 0)//left valid
            {
                result *= left[i - 1];
            }

            if(i + 1 < nums.size()){
                result *= right[i + 1];
            }

            nums[i] = result;
        }

        

        return nums;
    }
};
