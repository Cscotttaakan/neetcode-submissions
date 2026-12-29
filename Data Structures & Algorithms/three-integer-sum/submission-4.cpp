/*

Worst case we can do a triple for loop where we iterate each
i,j,k which would be about n^3 algorithm

What we can do is sort the array, that way we can use two pointers to create a new set.

So input [-1,0,1,2,-1,-4]

After sorting [-4,-1,-1,0,1,2]

i = -4
j = -1
k = 2
i + j + k = -3, so if -3 < target increment the left pointer
because nums[i] <= nums[i+k]
Then when 

*/

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::vector<vector<int>> results;
        int end = nums.size() - 1;
        int target = 0;
        std::sort(nums.begin(), nums.end());
        for(int i = 0; i < end; ++i){
            if(i - 1 >= 0 && nums[i] == nums[i-1])
                continue;
            int j = i + 1;
            int k = end;
            while(j < k){
                int result = nums[i] + nums[j] + nums[k];
                if(result < target){
                    ++j;
                }else if(result > target){
                    --k;
                }else{
                    results.push_back({nums[i], nums[j], nums[k]});       
                    while(j < k && nums[k] == nums[k-1]){
                        --k;
                    }
                    while(j < k && nums[j] == nums[j+1]){
                    ++j;
                    }
                    --k;
                    ++j;
                }

            }

        }
        return results;
    }
};
