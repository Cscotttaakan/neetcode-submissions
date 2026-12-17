#include <iostream>
/*
Brute force solution
Check every pair against the other
n^2 operations

Another approach would be to sort the intervals so that intervals that are closest are next to each
other

Iterate through the sorted intervals
interval i and i+1 i(a,b) and i(c,d)
is b >= c ? merge, make pair as invalid : move up;

Is it possible for i+1 to be unmergable and i+2 to be mergable?
[[1,13], [14,5], [12,15]
ai < ai+1 < ai+2
bi, bi+1, bi+2
ai < bi, ai+1 < bi+1, ai+2, < bi+2
ai < bi+1, ai+1 < bi+2
ai+1 > b1 //unmergable ai+2 < b1 //mergable
if true, then ai+1 > ai+2, but according to our rule
ai < ai+1 < ai+2, ai+1 < ai+2, so it is not possible for i+1 to be unmergeable and i+2 to be
mergable as proof by contradiction.

is b >= c ? merge, make pair as invalid : move up;

Step one, sort intervals

[](const auto& vector<int> a, const auto& vector<int> b){
    return a[0] < b[0];
}

nlogn

Now we iterate and merge through the intervals.

std::vector<std::vector<int>> results;
//Process the intervals
std::vector<int> curInterval
while(!intervals.empty()){
    curInterval = intervals.back();
    intervals.pop_back();
    while(isMergeable(curInterval,intervals.back()){
        mergeInterval(curInterval,intervals.back());
        intervals.pop_back();
    }
    results.push_back(curInterval);
}


*/

class Solution {
   public:
    bool isMergeable(const std::vector<int>& a, const std::vector<int>& b) {
        //[0,5] and [1,4]
        return a[1] >= b[0];
    }

    void mergeInterval(std::vector<int>& a, std::vector<int>& b) {
        a[1] = std::max(a[1], b[1]);
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> results;
        results.reserve(intervals.size());
        std::sort(intervals.begin(), intervals.end(), [](auto& a, auto& b) { return a[0] > b[0]; });

        std::vector<int> curInterval;
        while (!intervals.empty()) {
            curInterval = std::move(intervals.back());
            intervals.pop_back();
    while(!intervals.empty() && isMergeable(curInterval,intervals.back())){
                mergeInterval(curInterval, intervals.back());
                intervals.pop_back();
    }
    results.emplace_back(std::move(curInterval));
        }

        return results;
    }
};
