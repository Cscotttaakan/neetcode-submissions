/*

Integer n, how many ways to climb to the top

if you just take 1 step every time, it will be the path of n steps
Always 1

At every step you have two choices

if(n == 0)
    return 1;
if(n < 0)
    return 0;

return climbStairs(n - 1) + climbStairs(n - 2);

n = 2

return climbStairs(2 - 1) + climbStairs(2 - 2)

climbStairs(1)

n = 1


return climbStairs(1 - 1) + climbStairs(1 -2)

n = 0

return 1

return 1 + 0

return 1 + 1

return 2;

*/

class Solution {
public:

    int climbStairs(int n, std::unordered_map<int,int>& cache) {
        if(n == 0)
            return 1;

        if(n < 0)
            return 0;


        
        auto left = cache.contains(n-1) ? cache[n-1] : climbStairs(n - 1,cache);
        auto right = cache.contains(n-2) ? cache[n-2] : climbStairs(n - 2,cache);
        cache[n-1] = left;
        cache[n-2] = right;

        return left + right;
    }
    int climbStairs(int n) {
        std::unordered_map<int,int> cache;
        return climbStairs(n, cache);
    }
};
