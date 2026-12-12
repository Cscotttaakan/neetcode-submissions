/*
Implement binary search in log(n) time.

We essentially want to n/2 the search nums every time.

At every level we choose the midpoint then compare the midpoint number
and go above or below halving the next time.

So something like

int startIndex = nums.size/2;
int endIndex = nums.size() - 1;
if(nums[index] < target){
    startIndex = startIndex + endIndex / 2;
}else if(nums[index] > target)
    endIndex = startIndex;
    startIndex = startIndex / 2;
}else{
    return index;
}
Input [0,1]
Target 0

startIndex = size/2 = 2/2 = 1
endIndex = size-1 = 2 - 1 = 1

1 == 1
startIndex = 0
endIndex = 1

Input [0,1]
Target 1
startIndex = 0
endIndex = 1

mid = 0 + 5 / 2
mid = 2

nums[mid] = 2
2 < 4

startIndex = 3
endIndex = 5

mid = 5 + 3 / 2 = 4

nums[4] = 6
6>4
startIndex = 3
endIndex = 4 - 1 = 3


*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        if(nums.empty()){
            return -1;
        }

        if(nums.size() == 1 && target != nums[0]){
            return -1;
        }

        int startIndex = 0;
        int endIndex = nums.size() - 1;

        int mid = 0;
        while(startIndex <= endIndex){
        mid = (startIndex + endIndex)/2;
        if(nums[mid] < target){
            startIndex = mid + 1;
        }else if(nums[mid] > target){
            endIndex = mid - 1;
        }else{
            return mid;
        }

        }
        
        return -1;
    }
};
