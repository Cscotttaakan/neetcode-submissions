/*
Integer array nums, integer K

Return most frequent k elements

Answers always unique

Output is any order

[1,2,2,3,3,3], k = 2

out: [2,3]

[7,7], k = 1

out: [7]

Nums input which could have 1 to n elements.
Output is technically a count of this array, unique elements

nums = [1,2,3,4,5], k = 5

output: [1,2,3,4,5],

k=3

output is essentially the same array, collapsed and sorted
[1,1,3,3,4,4,4], k = 2

sorted by frequency
[{1,2}, {3,2}, {4,3}]

output [3,4]

brute force solution

would be to iterate over array, count number of elements
sort by count and return k top elements
std::unordered_map<int,int> count;
for(auto num : nums){
    ++count[num];
}

//


iterate over map and keep top k elements.

std::vector<pair<int,int>> sortedCount;
for(auto& it : count){
    sortedCount.push_back({it->first,it->second});
}

//[{1,2}, {3,2}, {4,3}]
std::sort(sortedCount.begin(), sortedCount.end(), [](auto& a, auto& b){
    return a.second < b.second();
});
vector<int> result;
for(int i = 0; i<k; ++i){

    result.push_back(sortedCount.back().first);
    sortedCount.pop_back();

}

return result;

//RAN IT AND IT PASSED

Can we make it faster than nlogn

O(n) for building count
O(n) for building sortable array
O(nlogn) for sorting
O(n) for creating result

So the only way we can beat it is by beating the nlogn sort. The way we can avoid the sort is based on the restriction

How do we get the top k out of that array. I think we can iterate over the counted array and if the count at that point is greater than or equal to the back count, push it into the stack. Then after on the stack we can pop k times to get the highest elements. I think there may be a problem though since we can skip certain numbers.

Maybe instead of using the numbers and storing the count, we can do the reverse where the count is the implicit index, and then we can store vectors in those indexes and pop those k times? If its empty we skip it?

*/

class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> count;
        for (auto num : nums) {
            ++count[num];
        }

        //iterate over map and keep top k elements.

        std::vector<std::vector<int>> reverseCount(nums.size() + 1);

        for (auto& it : count) {
            reverseCount[it.second].push_back(it.first);
        }

        std::vector<int> ordered;
        for(auto& it : reverseCount){
            if(!it.empty()){
                for(auto num : it){
                    ordered.push_back(num);
                }
            }
        }

        vector<int> result;
        for(int i = 0; i < k; ++i){
            result.push_back(ordered.back());
            ordered.pop_back();
        }

        return result;
    }
};
