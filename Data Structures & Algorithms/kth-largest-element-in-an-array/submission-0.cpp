/*
K-th largest element

Can you solve it without sorting.

I think we can do something like allocate an array thats
nums.size()

Iterate through nums and count the elements.

So I can preallocate an array of size 2000

*/

constexpr int k_offset = 1000;
class Solution {
public:

    int indexHash(int index){
        return index + 1000;
    }
    int unhash(int index){
        return index - 1000;
    }
    int findKthLargest(vector<int>& nums, int k) {
        std::vector<int> nMap(2001);
        int maxIndex = 0;
        for(int i = 0; i < nums.size(); ++i){
            nMap[indexHash(nums[i])]++; // Building the map.
            maxIndex = std::max(maxIndex, indexHash(nums[i]));
        }


        for(int i = maxIndex; i >= 0; --i){
            auto val = nMap[i];
            if(val > 0){
                k -= val;
                if(k <= 0){
                    return unhash(i);
                }
            }
        }

        return 0;

        
    }
};
