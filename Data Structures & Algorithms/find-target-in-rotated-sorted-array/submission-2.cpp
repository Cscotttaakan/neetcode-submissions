/*
So we need to find a value in a rotated array.

This means that the beginning is incremented forward n times shuffling the numbers around.

Well the base property of a sorted array is that
n_i < n_i+1 < ... < n_i+k where i+k < size(n).
So if we can check a subsection that violates this property, then we know that the beginning is
located in that section.

if(lo == hi){
    return lo;
}

int mid =  (lo + hi)/2

if(nums[mid] > nums[i]){
    //somewhere is the beginning
}else{
    // Check the other side
}
*/

class Solution {
   public:
    int findBeginning(const vector<int>& nums, int lo, int hi) {
        //[3,4,5,6,1,2]
        if (lo == hi) {  // 0, 5 : 3,5, 4,5
            return lo;
        }

        int mid = (lo + hi) / 2;  // mid = (3 + 5)/2 = 4

        if (nums[mid] > nums[hi]) {                   // nums[4] > nums[5], 5 > 2
            return findBeginning(nums, mid + 1, hi);  // 3,5
        } else {
            return findBeginning(nums, lo, mid);
        }
    }
    int search(vector<int>& nums, int target) {
        auto index = findBeginning(nums, 0, nums.size() - 1);

        auto first = nums.begin();
        auto last = nums.end();
        if (target >= nums[index] && target <= nums.back()) {
            first = nums.begin() + index;  // right part: index … end
        } else {
            last = nums.begin() + index;  // left part: 0 … index − 1
        }

        auto it = std::lower_bound(first, last, target);
        if (it != last && *it == target) {
            return std::distance(nums.begin(), it);
        }
        return -1;
    }
};
