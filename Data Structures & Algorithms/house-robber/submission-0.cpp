/*
Brute force you can choose each location and iterate over every house
add them all together and take the maximum at each position

What we can do is try and relate the current index to a prior index.
At each index we track the maximum amount of money to be made

So at the base [0] we know that in that window, house[0] is the maximum
for window [0,1]

the maximum value is std::max(house[0], 0 + house[1]);

max = max(house[n-1], house[n-2] + house[n])
Because its either the maximum of the one before or the one before that + the current one;

then for house[2]

max = std::max(house[])

So how does house[n] depend on house[n-1];
So at everypoint we have to decide to include the current index

*/

class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1)
            return nums[0];

        int n2 = 0;
        int n1 = nums[0];
        int n = nums[1];
        int max = std::max(n1, n2 + n);
        nums[1] = max;
        for(int i = 2; i < nums.size(); ++i){
            n1 = nums[i - 1];
            n2 = nums[i - 2];
            n = nums[i];
            max = std::max(n1, n2 + n);
            nums[i] = max;
        }

        return nums.back();
    }
};
