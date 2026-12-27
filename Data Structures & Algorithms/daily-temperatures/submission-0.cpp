/*
Suppose we have an array of temperatures

For each day, we have to find how many days in the future until we
reach a temparature higher than the current day

Brute force for each index you'd just you'd just compare until the next day you find thats greater

Worst case it would be about n^2, can we do better?

Well you could create an alternate array where we track the index and sort that pair array.

30 < 38?
[1]
38 < 30?
[1,?]
30 < 36?
[1,?,1]
36 < 35?
[1,?,1, ?]
35 < 40?
[1, ?, 1, ?, 1]
40 < 28
[1, ?, 1, ?, 1, ?]
28 < ?
[1, ? , 1, ?, 1, ? , ?]

How do you handle the cases where checking the immediate one infront doesn't work


*/

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::vector<int> waitingDays;
        std::vector<int> result;
        result.resize(temperatures.size());
        waitingDays.push_back(0);

        for(int i = 1; i < temperatures.size(); ++i){
            while(!waitingDays.empty()){
                int idx = waitingDays.back();
                if(temperatures[idx] < temperatures[i]){
                    result[idx] = i - idx;
                    waitingDays.pop_back();
                }else{
                    break;
                }
            }
            waitingDays.push_back(i);
        }
        return result;
    }
};
