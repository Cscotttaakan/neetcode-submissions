/*

n_i + n_(i+k) = t, and i < i +k


Can we make this faster?

We have begin and end index.

So if begin + end < target increase the left index
if begin + end > target decrease the right target
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        int begin = 0;
        int end = numbers.size() - 1;
        int sum = numbers[begin] + numbers[end];
        while(begin < end){
            sum = numbers[begin] + numbers[end];
            if(sum > target){
                --end;
            }else if(sum < target){
                ++begin;
            }else{
                return {begin + 1, end + 1};
            }
        }

        return {};
        
    }
};
