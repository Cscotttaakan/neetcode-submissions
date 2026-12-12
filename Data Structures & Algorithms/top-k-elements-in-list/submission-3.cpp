#include <algorithm>
/*
Want to create an output vector with k most frequent elements.

So it needs to be sorted in order of frequency most to least.

So we need to count the number of times that number exists in the list, then sort the numbers based on how many there are.

Brute force.
iterate over list (n)
store unordered_map<number, number count>
iterate over unordered_map and sort based on count.
Return top k elements.


*/

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> countMap;
        for(int i = 0; i < nums.size(); ++i){
            countMap[nums[i]]++;
        }

        std::vector<std::pair<int,int>> sortedMap;

        for(auto& it : countMap){
            sortedMap.push_back({it.second, it.first});
        }

                    std::sort(sortedMap.begin(), sortedMap.end(), [](auto& a, auto& b){
                return a.first > b.first;
            });
        /*
        std::map<int,int,std::greater<int>> sortedMap;
        for(auto& it : countMap){
            std::cout << it.second << " , " << it.first << "\n";
            sortedMap.insert({it.second, it.first});
        }
        */
        std::vector<int> topK;
        auto it = sortedMap.begin();
        for(int i = 0; i < k; ++i, it++){
            topK.push_back(it->second);
        }

        return topK;
    }
};
