class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //We reserve 100*100;
        std::vector<std::vector<int>> buffer;

        std::unordered_map<int,int> countMap;
        for(int i = 0; i < nums.size(); ++i){
            countMap[nums[i]]++;
        }

        //So buffer is [count, num]
        buffer.resize(nums.size()+1);

        int maxIndex = 0;
        for(auto& it : countMap){
            buffer[it.second].push_back(it.first);
            maxIndex = maxIndex < it.second ? it.second : maxIndex;
        }

        std::vector<int> kElements;
        kElements.reserve(k);
        int index = 0;
        int count = 0;
        while(count < k && index <= maxIndex){
            auto& bucket = buffer[maxIndex-index];
            for(int j = 0; j < bucket.size(); ++j, ++count){
                kElements.push_back(bucket[j]);
            }
            ++index;
        }
        return kElements;
    }
};
