class Solution {
public:


    int minEatingSpeed(vector<int>& piles, int h, int lo,int mid, int hi){
        // piles, 9, 1, 1 + 4/ 2 = 2, 4
        if(lo == hi)
            return lo;
        int hours = 0;
        for(auto pile : piles){
            hours += (pile + mid - 1)/mid;
        }//6

        if(hours <= h){// 6 < 9
            return minEatingSpeed(piles, h, lo, (lo + mid) / 2, mid);
        }else{
            return minEatingSpeed(piles, h, mid + 1, (mid + 1 + hi)/2, hi);
        }

    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int max = -1;
        for(auto pile : piles){
            max = std::max(max, pile);
        }
        // piles, 9, 1, 1 + 4/ 2 = 2, 4
        return minEatingSpeed(piles, h, 1, (1 + max)/2, max);

    }
};
