/*

There's a dynamic programming approach where the current state
depends on a prior calculated state

So for example
n = 0, 0
n = 1,
*/

class Solution {
   public:
    int climbStairs(int n) {
        if (n <= 2) return n;  // 1 way for 1 step, 2 ways for 2 steps

        int twoBack = 1;  // ways(1)
        int oneBack = 2;  // ways(2)
        for (int i = 3; i <= n; ++i) {
            int current = oneBack + twoBack;
            twoBack = oneBack;
            oneBack = current;
        }
        return oneBack;
    }
};
