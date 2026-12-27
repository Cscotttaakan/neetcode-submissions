/*

Find maximum area

Min of (left, right) * distance(left,right) = Area

Brute Force, you compare every index with another index which is O(n^2)

calculate the areas and take the max

Maybe what we can do is have index i = begin, j = end;

At every iteration we do some sort of greedy algorithm
take the area, store it.

if begin < end? begin++ : end --;

*/

class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxVal = 0;

        int begin = 0;
        int end = heights.size() - 1;

        while(begin < end){
            int beginVal = heights[begin];// 1
            int endVal = heights[end];// 6
            int minHeight = std::min(beginVal,endVal);// 1
            int area = minHeight * (end - begin);//1 * (7-0) 7

            maxVal = std::max(maxVal, area);

            beginVal > endVal ? end-- : begin++;
        }
        
        return maxVal;
    }
};
